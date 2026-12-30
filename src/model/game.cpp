#include "model/game.h"

Game::Game(Grid* G):
    _G(G)
{}

void Game::Avance(){
    int nb_lignes = this->_G->getm();
    int nb_colonnes = this->_G->getn();
    int nb_voisins;
    bool est_occupe;
    Grid G_prec(nb_lignes,nb_colonnes);
    G_prec = *(this->_G);
    for (int i=0; i<nb_lignes; i++){
        for (int j=0; j<nb_colonnes ; j++){
            nb_voisins = G_prec.NbVoisins(i,j);
            est_occupe = G_prec.EstOccupe(i,j);
            if (est_occupe == false && nb_voisins == 3){
                this->_G->AjouteCellule(i,j);
            }else if (est_occupe == true && nb_voisins <= 1){
                this->_G->SupprimeCellule(i,j);
            }else if (est_occupe == true && nb_voisins >= 4){
                this->_G->SupprimeCellule(i,j);
            }
        }
    }
}

void Game::Affiche(){
    this->_G->Affiche();
}
