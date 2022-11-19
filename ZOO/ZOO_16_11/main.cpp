#include <iostream>
#include "HraciDeska.h"
#include "Planeta.h"
#include "Prostor.h"
int main() {
    HraciPole* planeta = new Planeta("Planet",100);
    HraciPole* prostor = new Prostor("Void");
    HraciDeska* deska = new HraciDeska(planeta,prostor);
    return 0;
}
