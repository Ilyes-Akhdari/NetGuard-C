#include <stdio.h>
#include <string.h>

typedef enum { PC, SERVEUR, ROUTEUR, SWITCH } TypeEquipement;
typedef enum { ACTIF, INACTIF } Etat;
typedef enum { FAIBLE, MOYEN, ELEVE } Risque;

typedef struct 
{
    int id;
    char nom[20];
    char ip[16];
    TypeEquipement type;
    Etat etat;
    Risque risque;
} Equipement;

const char *texteTypeEquipement(TypeEquipement a)
{
    switch (a)
    {
        case PC: return "PC";
        case SERVEUR: return "Serveur";
        case ROUTEUR: return "Routeur";
        case SWITCH: return "Switch";
    }
    return "Inconnu";
}

const char *texteEtat(Etat a)
{
    switch (a)
    {
        case ACTIF: return "Actif";
        case INACTIF: return "Inactif";
    }
    return "Inconnu";
}

const char *texteRisque(Risque a)
{
    switch (a)
    {
        case FAIBLE: return "Faible";
        case MOYEN: return "Moyen";
        case ELEVE: return "Eleve";
    }
    return "Inconnu";
}

void afficherEquipement(Equipement *e)
{
    printf("%d | %s | %s | %s | %s | %s\n", e->id, e->nom, e->ip, 
        texteTypeEquipement(e->type), texteEtat(e->etat), texteRisque(e->risque));
}

void afficherParc(Equipement *t, int n)
{
    int i;
    for(i = 0; i < n; i++)
        afficherEquipement(&t[i]);

}

void calculerActivite(Equipement *parc, int n, int *nbActifs, int *nbInactifs)
{
    int i;
    *nbActifs = 0;
    *nbInactifs = 0;
    for (i = 0; i < n; i++)
    {
        if (parc[i].etat == ACTIF)
            (*nbActifs)++;
        else
            (*nbInactifs)++;
    }
}

void afficherInactifs (Equipement *parc, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (parc[i].etat == INACTIF)
            afficherEquipement(&parc[i]);
    }
}

int afficherRisqueEleve(Equipement *parc, int n)
{
    int compteurEleve = 0;
    int i;
    for (i = 0; i < n; i++)
    {
        if (parc[i].risque == ELEVE)
        {
            afficherEquipement(&parc[i]);
            compteurEleve++;
        }
    }
    return compteurEleve;
}

int doublonsIP(Equipement *parc, int n)
{
    int compteurDoublons = 0;
    int i;
    int j;
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (strcmp(parc[i].ip, parc[j].ip) == 0)
            {
                printf("Doublon d'IP : %s\n", parc[i].ip);
                afficherEquipement(&parc[i]);
                afficherEquipement(&parc[j]);
                compteurDoublons++;
            }
    return compteurDoublons;
}

void afficherBilan(int n, int nbActifs, int nbInactifs, int nbDoublons, int nbRisqueEleve)
{
    printf("==== Bilan de securite ====\n");
    printf("Nombre total d'equipements : %d\n", n);
    printf("Equipements actifs : %d\n", nbActifs);
    printf("Equipements inactifs : %d\n", nbInactifs);
    printf("Adresses IP dupliquees : %d\n", nbDoublons);
    printf("Equipements a risque eleve : %d\n", nbRisqueEleve);
}

int main()
{
    Equipement parc[6] = {
        {1, "PC_Admin", "192.168.1.10", PC, ACTIF, FAIBLE},
        {2, "Serveur_Web", "192.168.1.20", SERVEUR, ACTIF, MOYEN},
        {3, "Routeur_01", "192.168.1.1", ROUTEUR, ACTIF, FAIBLE},
        {4, "PC_Invite", "192.168.1.10", PC, INACTIF, ELEVE},
        {5, "Serveur_BDD", "192.168.1.30", SERVEUR, INACTIF, ELEVE},
        {6, "Switch_01", "192.168.1.2", SWITCH, ACTIF, FAIBLE}
    };
    int n = 6;

    afficherParc(parc, n);
    int nbActifs;
    int nbInactifs;
    calculerActivite(parc, n, &nbActifs, &nbInactifs);
    printf("Actifs : %d | Inactifs : %d\n", nbActifs, nbInactifs);
    printf("Equipements inactifs :\n");
    afficherInactifs(parc, n);
    printf("Equipements a risque eleve :\n");
    int nbRisqueEleve = afficherRisqueEleve(parc, n);
    printf("Nombre d'equipements a risque eleve : %d\n", nbRisqueEleve);
    printf("Adresses IP dupliquees :\n");
    int nbDoublons = doublonsIP(parc, n);
    printf("Nombre de doublons IP : %d\n", nbDoublons);
    afficherBilan(n, nbActifs, nbInactifs, nbDoublons, nbRisqueEleve);
    return 0;
}