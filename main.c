#include <stdio.h>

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



int main()
{
    Equipement e1 = {1, "PC_Admin", "192.168.1.10", PC, ACTIF, FAIBLE};
    printf("%d | %s | %s | %s | %s | %s\n", e1.id, e1.nom, e1.ip,
         texteTypeEquipement(e1.type), texteEtat(e1.etat), texteRisque(e1.risque));
    Equipement e2 = {5, "Serveur_BDD", "192.168.1.30", SERVEUR, INACTIF, ELEVE};
    printf("%d | %s | %s | %s | %s | %s\n", e2.id, e2.nom, e2.ip,
         texteTypeEquipement(e2.type), texteEtat(e2.etat), texteRisque(e2.risque));
    return 0;
}