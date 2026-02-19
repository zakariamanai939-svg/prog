#ifndef HEADER_H_INCLUDED
#define HEADER_H_INCLUDED

typedef struct
{
    int num;
    char type[30];
    int etat;
} wagon;

struct cellule{
    wagon wag;
    struct cellule * suivant;
};

typedef struct cellule * liste;
void saisirWagon(liste train, wagon* wag);
liste ajout_locom(liste train, wagon locom);
liste ajout_wagon(liste train, wagon wag);
int chercher_wagon(liste train, int numW);
void afficher_train(liste train);



#endif // HEADER_H_INCLUDED
