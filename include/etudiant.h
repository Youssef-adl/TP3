#ifndef ETUDIANT_H
#define ETUDIANT_H

/* Nombre maximal de notes stockees pour un etudiant. */
#define NB_NOTES_MAX 4

/* Modele de donnees decrivant un etudiant et ses notes. */
struct etudiant {
    int id;
    char nom[32];
    float notes[NB_NOTES_MAX];
};

/* Affiche sur la sortie standard les informations d'un etudiant. */
void afficher_etudiant(struct etudiant *e);

#endif /* ETUDIANT_H */
