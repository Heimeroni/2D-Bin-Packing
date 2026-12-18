/*  In diesem Modul werden die Eigenschaften der Container definiert
    Autor*in Lukas Heim
    Letztes Änderungsdatum: 18.12.2026
*/

#pragma once
#include "package.h"

typedef struct {

    int id;
    int width;
    int height;
    int maxWeight;
    int currentWeight;
    int packetCount;
    Package packages[256];
   

} Container;

