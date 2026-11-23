#include "../include/etudiant.h"
#include <stdio.h>
void afficher_etudiant(struct etudiant *e)
{
    printf("ID    : %d\n", e->id);
    printf("Nom   : %s\n", e->nom);
    printf("Notes : ");
    for (int i = 0; i < NB_NOTES_MAX; i++) {
        printf("%.2f  |", e->notes[i]);
    }
    printf("\n");

}

