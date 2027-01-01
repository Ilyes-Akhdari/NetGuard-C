# NetGuard C

Application en langage C de gestion d'un parc informatique : équipements
(PC, serveurs, routeurs, switchs), détection d'adresses IP dupliquées,
d'équipements inactifs ou à risque élevé, et bilan de sécurité.

## Compilation et exécution

    gcc -Wall -Wextra -std=c11 main.c -o netguard
    ./netguard        (sous Windows : .\netguard)

## Avancement

| Étape du sujet | Contenu | Responsable | État |
|---|---|---|---|
| 1 | Structures et types énumérés | Ilyes | ✅ Fusionnée dans main |
| 2 | Initialisation, affichage, comptage | Ilyes | ✅ Fusionnée dans main |
| 3 | Ajout, suppression, modification, recherche | à compléter | En cours |
| 4 | Allocation dynamique (malloc, realloc, free) | à compléter | En cours |
| 5 | Recherche récursive | à compléter | En cours |
| 6 | Anomalies et bilan de sécurité | Ilyes | ✅ Fusionnée dans main |
| Menu | Menu principal en boucle | à compléter | En cours |

## Règles de travail

- Chacun travaille sur sa branche (`gestion-equipements`, `allocation-dynamique`),
  puis fusionne dans la branche principale `main` une fois que sa partie
  compile sans erreur ni avertissement.
- Avant de commencer une séance : `git pull origin main`.
- Un commentaire d'une ligne au-dessus de chaque fonction
  (ce qu'elle fait, ce qu'elle renvoie).
- Avant de coder, chacun ajoute ci-dessous les en-têtes de ses fonctions.

## Types de données

- `TypeEquipement` : `PC`, `SERVEUR`, `ROUTEUR`, `SWITCH`
- `Etat` : `ACTIF`, `INACTIF`
- `Risque` : `FAIBLE`, `MOYEN`, `ELEVE`
- `Equipement` : `id` (int), `nom` (char[20]), `ip` (char[16]),
  `type`, `etat`, `risque`

Dans `main`, le parc est un tableau `Equipement parc[6]` et son nombre
d'équipements est `int n`.

## Fonctions disponibles

### Étapes 1 et 2 (Ilyes)

```c
// Convertissent une valeur d'enum en texte affichable
const char *texteTypeEquipement(TypeEquipement a);
const char *texteEtat(Etat a);
const char *texteRisque(Risque a);

// Affiche un équipement sur une ligne
void afficherEquipement(Equipement *e);

// Affiche tous les équipements du parc
void afficherParc(Equipement *t, int n);

// Compte les équipements actifs et inactifs (résultats dans les deux pointeurs)
void calculerActivite(Equipement *parc, int n, int *nbActifs, int *nbInactifs);
```

### Étape 6 (Ilyes)

```c
// Affiche les équipements inactifs
void afficherInactifs(Equipement *parc, int n);

// Affiche les équipements à risque élevé et renvoie leur nombre
int afficherRisqueEleve(Equipement *parc, int n);

// Affiche les paires d'équipements ayant la même IP et renvoie leur nombre
int doublonsIP(Equipement *parc, int n);

// Affiche le bilan de sécurité à partir des valeurs calculées
void afficherBilan(int n, int nbActifs, int nbInactifs, int nbDoublons, int nbRisqueEleve);
```

### Étapes 3, 4, 5 et menu

(à compléter par chaque membre)

Toutes les fonctions reçoivent le parc sous la forme `Equipement *` avec
son nombre d'équipements : elles fonctionneront sans modification quand
le tableau deviendra dynamique à l'étape 4.