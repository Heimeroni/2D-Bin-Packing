#include <stdio.h>
#include "package.h"
#include "container.h"
#include "packing.h"



int main() {

   FILE *containerF = fopen("data/container.csv", "r");

   if (containerF == NULL){
    printf("Unable to open file for containers!\n");
    return 1;
   }

   Container container1 = {0};

   fscanf(containerF, "%*[^\n]");
   int resultC = fscanf(containerF, "%d,%d,%d,%d", &container1.id, &container1.width, &container1.height, &container1.maxWeight);
   

   if (resultC != 4) {
    printf("File for containers is not complete!\n");
    fclose(containerF);
    return 1;
   }

   fclose(containerF);
   printf("ID: %d\nWidth: %d\nHeight: %d\nMax Weight: %d\n", container1.id, container1.width, container1.height, container1.maxWeight);


   FILE *packagesF = fopen("data/packages.csv", "r");

   if (packagesF == NULL){
      printf("Unable to open file for packages!");
      return 1;
   }

   Package packages[256] = {0};
   int packageCount = 0;
   int resultP = 4;

   fscanf(packagesF, "%*[^\n]");
   while(packageCount < 256 && resultP == 4){
         resultP = fscanf(packagesF, "%d,%d,%d,%d", &packages[packageCount].id, &packages[packageCount].width, &packages[packageCount].height, &packages[packageCount].weight);
         if (resultP == 4){
             packageCount = packageCount + 1;
         }
   }
   
   if (resultP != 4 && resultP != EOF) {
      printf("File for packages is not complete\n");
      fclose(packagesF);
      return 1;
   }

fclose(packagesF);
   
printf("Number of packages; %d\n", packageCount);

for (int i = 0; i < packageCount; i = i + 1){
   printf("Package %d: %d x %d, Weight: %d kg\n", packages[i].id, packages[i].width, packages[i].height, packages[i].weight);
}

int result = checkBounds(container1, packages[0],0,0);

int overlap = checkOverlap(packages[0], packages[1]);
printf("%d\n", overlap);
   return 0;
}