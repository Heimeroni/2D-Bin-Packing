/*  In diesem Modul 
    Autor*in Lukas Heim
    Letztes Änderungsdatum: 18.12.2026
*/

#pragma once
#include "container.h"
#include "package.h"

int checkBounds(Container container, Package package, int x, int y);

int checkOverlap(Package packageA, Package packageB);