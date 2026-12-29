# NetGuard C

Application en langage C de gestion d'un parc informatique : équipements
(PC, serveurs, routeurs, switchs), détection d'adresses IP dupliquées,
d'équipements inactifs ou à risque élevé, et bilan de sécurité.

## Compilation et exécution

    gcc -Wall -Wextra -std=c11 main.c -o netguard
    ./netguard        (sous Windows : .\netguard)

## Organisation de l'équipe

| Partie | Étapes du sujet | Responsable | Branche |
|---|---|---|---|
| Structures, données, anomalies, bilan | 1, 2 et 6 | Ilyes | `anomalies` |
| Gestion des équipements et menu | 3 et menu | à compléter | `gestion-equipements` |
| Mémoire dynamique et recherche récursive | 4 et 5 | à compléter | `allocation-dynamique` |

## Règles de travail

- Chacun travaille sur sa branche, puis fusionne dans `main` une fois que
  sa partie compile sans erreur ni avertissement.
- Avant de commencer une séance : `git pull`.
- Un commentaire d'une ligne au-dessus de chaque fonction
  (ce qu'elle fait, ce qu'elle renvoie).
- Avant de coder, chacun ajoute ci-dessous les en-têtes (prototypes)
  de ses fonctions, pour que les autres sachent comment les appeler.
- Date limite de fusion : 10 janvier.

## Fonctions du programme

(à compléter par chaque membre)