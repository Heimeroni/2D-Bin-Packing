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
