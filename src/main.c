#include <stdio.h>
#include "../include/etudiant.h"
#include "../include/stats.h"


int main(void) {
struct etudiant e1 = {1, "Youssef", {15.5f, 14.0f, 16.5f, 13.0f}};
struct etudiant e2 = {2, "Yassin", {12.5f, 10.0f, 19.5f, 11.0f}};


printf("=== Informations de l'etudiant 1 ===\n");
afficher_etudiant(&e1);
double notes_double[NB_NOTES_MAX];
    for (int i = 0; i < NB_NOTES_MAX; i++) {
        notes_double[i] = (double)e1.notes[i];
    }

    double moyenne = calculer_moyenne(notes_double, NB_NOTES_MAX);
    const char *mention = determiner_mention(moyenne);

    printf("Moyenne : %.2f\n", moyenne);
    printf("Mention : %s\n", mention);
printf("=== Informations de l'etudiant 2 ===\n");

afficher_etudiant(&e2);
    for (int i = 0; i < NB_NOTES_MAX; i++) {
        notes_double[i] = (double)e2.notes[i];
    }

    double moyenne2 = calculer_moyenne(notes_double, NB_NOTES_MAX);
    const char *mention2 = determiner_mention(moyenne2);

    printf("Moyenne : %.2f\n", moyenne2);
    printf("Mention : %s\n", mention2);

    return 0;

}