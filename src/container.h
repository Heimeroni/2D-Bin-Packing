/*  In diesem Modul werden die Eigenschaften der Container definiert
    Autor*in Lukas Heim
    Letztes Änderungsdatum: 17.12.2026
*/

#pragma once
#define CONTAINER_H
#include "package.h"

typedef struct {

    int id;
    int width;
    int height;
    int maxWeight;
    int currentWeight;
    int packetCount;
    Package packets[256];
   

} Container;

