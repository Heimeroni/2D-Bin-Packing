#include <stdio.h>
#include "paket.h"
#include "container.h"



int main() {


    Paket pakete[3] = {
    { 1,40,30,20,0,0,0 },
    { 2,20,20,10,0,0,0 },
    { 3,50,40,35,0,0,0 }
};

Container container = {1,2000,1000,500,0,0};
printf("Maximalgewicht Container: %d\n", container.maxWeight);

for (int i = 0; i < 3; i++) {

    printf("%d\n", pakete[i].weight);
}
    pakete[1].x = 40;
    pakete[1].y = 0;
    pakete[1].placed = 0;

    if (pakete[1].placed == 1) {
        printf("Paket wurde plaziert\n");
    } 
    else {
        printf("Paket wurde nicht plaziert\n");
    }
    return 0;
}