#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdint.h>
#include <stdbool.h>

bool lowAltFunctions = true;

char *enumPrefix = "gpioAltFn_";
char *makerName = "GPIO_ALTFN_MAKE";
char *gpioIndexPrefix = "GPIO_";
char *gpioIndexPostfix = "_INDEX";

int main(int argc, char **argv) {
  if(argc < 2) {
    printf("There must be %s [filename]\n", argv[0]);

    return 0;
  }

  FILE *f = fopen(argv[1], "rb+");

  fseek(f, 0, SEEK_END);
  int len = ftell(f);
  fseek(f, 0, SEEK_SET);

  char *file = (char*)calloc(len, sizeof(char));
  fread(file, sizeof(char), len, f);
  
  fclose(f);

  for(int i = 0; i < len; i++) {
    if(file[i] == 'P' && (file[i + 1] >= 'A' &&file[i + 1] <= 'J')) {
      char referencedIoName = file[i + 1];
      bool twoDigits = isdigit(file[i + 3]);
      char referencePin[3] = {file[i + 2], twoDigits ? file[i + 3] : 0, 0};
      // Skip PXx<optional x><space>
      int index = i + (twoDigits ? 5 : 4);
      int afCounter = lowAltFunctions ? 0 : 8;

      char nameBuffer[128] = {0};
      int nameIndex = 0;
      
      while(file[index] != '\n') {
        // We dont need '-', skip them
        if(file[index] == '-') {
          index++;

          continue;
        }

        if(file[index] == ' ') {
          if(nameIndex > 0) {
            printf("  %s%s_%c%s = %s(%d, %s, %s%c%s),\n", enumPrefix, nameBuffer, referencedIoName, referencePin, makerName, afCounter, referencePin, gpioIndexPrefix, referencedIoName, gpioIndexPostfix);

            memset(nameBuffer, 0, sizeof(nameBuffer));
            nameIndex = 0;
          }

          afCounter++;
          index++;

          continue;
        }
        
        if(file[index] == '/') {
          file[index] = '_';
        }

        nameBuffer[nameIndex] = file[index];
        nameIndex++;

        index++;
      }

      i += (index - i - 1);
    }

    if(file[i] == 'A' && file[i + 1] == 'F' && file[i + 2] == '0')
      lowAltFunctions = true;
    else if(file[i] == 'A' && file[i + 1] == 'F' && file[i + 2] == '8')
      lowAltFunctions = false;
  }

  free(file);

  return 0;
}
