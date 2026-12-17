#include <stdio.h>
#include "package.h"
#include "container.h"



int main() {

   FILE *containerF = fopen("data/container.csv", "r");

   if (containerF == NULL){
    printf("Unable to open file for containers!");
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

   Package package1 = {0};
   fscanf(packagesF, "%*[^\n]");
   int resultP = fscanf(packagesF, "%d,%d,%d,%d", &package1.id, &package1.width, &package1.height, &package1.weight);

   if (resultP != 4) {
    printf("File for packages is not complete\n");
    fclose(packagesF);
    return 1;
   }

   fclose(packagesF);
   printf("ID: %d\nWidth: %d\nHeight: %d\nWeight: %d\n", package1.id, package1.width, package1.height, package1.weight);



   return 0;
}