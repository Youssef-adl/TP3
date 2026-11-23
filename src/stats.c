#include "../include/stats.h"


double calculer_moyenne(double notes[], int n) {
   
    double somme = 0;
    for (int i = 0; i < n; i++) {
        somme += notes[i];
    }

    return somme / n;
}

const char* determiner_mention(double moyenne) {
    if (moyenne < 0 || moyenne > 20) {
        return "Invalide";
    } else if (moyenne >= 16) {
        return "Tres bien";
    } else if (moyenne >= 14) {
        return "Bien";
    } else if (moyenne >= 12) {
        return "Assez bien";
    } else if (moyenne >= 10) {
        return "Passable";
    } else {
        return "Ajourné";
    }
}



