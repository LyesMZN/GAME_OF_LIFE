#include <iostream>
#include "model/grid.h"
using namespace std;

Grid::Grid(const int &m,const int &n):
    _m(m),
    _n(n)
{
    _matrix.resize(_m);
    for(auto& v: _matrix){
        v.resize(_n);
    }
}

Grid::Grid(const Grid &G):
    _m(G._m),
    _n(G._n)
{
    for (int i=0; i<_m; i++){
        for (int j=0; j<_n; j++){
            _matrix[i][j] = G._matrix[i][j];
        }
    }
}
int Grid::getm(){
    return this->_m;
}

int Grid::getn(){
    return this->_n;
}

void Grid::AjouteCellule(const int &i,const int &j){
    this->_matrix[i][j] = 1;
}

void Grid::SupprimeCellule(const int &i,const int &j){
    this->_matrix[i][j] = 0;
}

void Grid::Affiche(){
    for (int i=0; i<this->_m; i++){
        for (int j=0; j<this->_n; j++){
            if (this->_matrix[i][j]){
                cout << "O";
            }else{
                cout << ".";
            }
        }
        cout << endl;
    }
}

bool Grid::EstOccupe(const int &i,const int &j){
    return this->_matrix[i][j];
}

int Grid::NbVoisins(const int &i, const int &j){
    int cmpt = 0;
    if (i!=0 && j!=0)
        cmpt += (this->_matrix[i-1][j-1]) ? 1 : 0;
    if (j!=0)
        cmpt += (this->_matrix[i][j-1]) ? 1 : 0;
    if (i!=_m-1 && j!=0)
        cmpt += (this->_matrix[i+1][j-1]) ? 1 : 0;
    if (i!=0 && j!=_n-1)
        cmpt += (this->_matrix[i-1][j+1]) ? 1 : 0;
    if (j!= _n-1)
        cmpt += (this->_matrix[i][j+1]) ? 1 : 0;
    if (i!=_m-1 && j!=_n-1)
        cmpt += (this->_matrix[i+1][j+1]) ? 1 : 0;
    if (i!=0)
        cmpt += (this->_matrix[i-1][j]) ? 1 : 0;
    if (i!=_m-1)
        cmpt += (this->_matrix[i+1][j]) ? 1 : 0;
    return cmpt;
}
