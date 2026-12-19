# Projet C++ : Gestion des resultats des etudiants

## Structure
- `include/` : fichiers d'en-tete (`.h`)
- `src/` : fichiers source (`.cpp`)

## Repartition
- **Membre 1** : `Personne`, `Etudiant`, `Enseignant`
- **Membre 2** : `Matiere`, `GroupeModule`, `Groupe`, `Note`
- **Membre 3** : `GestionResultats` (calculs des moyennes, resultat, mention)
- **Membre 4** : `main.cpp`, menu console, CRUD et affichage du PV

## Compilation (avec g++)
```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o gestion_resultats
```
