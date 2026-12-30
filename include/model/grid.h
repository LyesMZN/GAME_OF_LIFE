#pragma once
#include <vector>

class Grid{
private:
    /* attributs */
    int _m;			/* nombre de lignes */
    int _n;			/* nombre de colonnes */
public:
    std::vector<std::vector<bool>> _matrix;
    /* constructeurs */
    Grid(const int &m,const int &n);
    Grid(const Grid &G);
    /* méthodes */
    int getm();
    int getn();
    void AjouteCellule(const int &i,const int &j);
    void SupprimeCellule(const int &i,const int &j);
    void Affiche();
    bool EstOccupe(const int &i,const int &j);
    int NbVoisins(const int &i,const int &j);
};
