# Projet C++ : Gestion des resultats des etudiants

## Structure
- `include/` : fichiers d'en-tete (`.h`)
- `src/` : fichiers source (`.cpp`)

## Repartition
- **Membre 1: Aymen Rajhi** : `Personne`, `Etudiant`, `Enseignant`
- **Membre 2: Malek Ayachi** : `Matiere`, `GroupeModule`, `Groupe`, `Note`
- **Membre 3 :Elyes Ben Romdhane** : `GestionResultats` (calculs des moyennes, resultat, mention)
- **Membre 4 : Mohamed Yassine Mejri** : `main.cpp`, menu console, CRUD et affichage du PV

## Compilation (avec g++)
```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o gestion_resultats
```
