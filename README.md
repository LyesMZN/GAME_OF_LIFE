# Game of Life

Une implémentation en C++ et Qt du célèbre automate cellulaire **Jeu de la Vie** de John Conway, avec une interface graphique interactive.

## Technologies utilisées

* **Langage :** C++
* **Framework graphique :** Qt
* **Build :** CMake

## Compilation et exécution

Depuis la racine du projet :

1. **Compiler le projet :**
   ```bash
   cmake -B build && cmake --build build
   ```

2. **Lancer l'application :**
   ```bash
   ./build/GAME_OF_LIFE
   ```

## Nettoyer le build (Clean)

* **Supprimer uniquement les fichiers compilés (en gardant la config CMake) :**
  ```bash
  cmake --build build --target clean
  ```

* **Tout nettoyer (supprimer complètement le dossier de build) :**
  ```bash
  rm -rf build
  ```
