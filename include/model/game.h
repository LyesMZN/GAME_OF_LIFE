#pragma once
#include "model/grid.h"

class Game{
private:
    /* attributs */
    Grid* _G;
public:
    /* constructeur */
    Game(Grid* G);
    /* méthodes */
    void Avance();
    void Affiche();
};
