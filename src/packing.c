#include <stdio.h>
#include "packing.h"


    int checkBounds(Container container, Package package, int x, int y) {
        if (x < 0 || y < 0){
            return 0;
        }
        if (x + package.width > container.width){
            return 0;
        }
        if (y + package.height > container.height){
            return 0; 
        }
        return 1;
    }

    int checkOverlap(Package packageA, Package packageB) {
        if(packageA.x + packageA.width <= packageB.x) {
            return 0;
        }
        if(packageB.x + packageB.width <= packageA.x) {
            return 0;
        }
        if(packageA.y + packageA.height <= packageB.y) {
            return 0;
        }
        if(packageB.y + packageB.height <= packageA.y) {
            return 0;
        }
        return 1;
    }
