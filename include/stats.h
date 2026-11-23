#ifndef STATS_H
#define STATS_H

/* Calcule la moyenne arithmetique de n notes. */
double calculer_moyenne(double notes[], int n);

/* Retourne la mention correspondant a une moyenne sur 20. */
const char *determiner_mention(double moyenne);

#endif /* STATS_H */
