/*  In diesem Modul werden die Eigenschaften der Container definiert
    Autor*in Lukas Heim
    Letztes Änderungsdatum: 10.12.2026
*/

#pragma once
#ifndef CONTAINER_H
#define CONTAINER_H

typedef struct {

    int id;
    int width;
    int height;
    int maxWeight;
    int currentWeight;
    int packageCount;

    //Storage packets[256]

} Container;

#endif