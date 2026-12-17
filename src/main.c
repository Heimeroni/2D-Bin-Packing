#include <stdio.h>
#include "paket.h"
#include "container.h"



int main() {

    Paket pakete[3] = {
    { 1,40,30,20,0,0,0},
    { 2,20,20,10,0,0,0},
    { 3,50,40,35,0,0,0}
};

Container container1 = {1,2000,1000,500,0,0};
for (int i = 0; i < 3; i = i + 1){
    if (container1.packageCount < 256){

        container1.packets[container1.packageCount] = pakete[i];
        container1.packageCount = container1.packageCount + 1;
        container1.currentWeight = container1.currentWeight + pakete[i].weight;
    }
    else {
        printf("Kein Speicherplatz zur Verfügung\n");
    }
}

for (int i = 0; i < container1.packageCount; i = i +1){
    printf("%dkg\n", container1.packets[i].weight);

}

printf("Anzahl Pakete:%d\nAktuelles Gewicht:%d\n", container1.packageCount, container1.currentWeight);
return 0;
}