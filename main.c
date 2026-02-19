#include <stdio.h>
#include <stdlib.h>

int main()
{

    liste train = NULL;
    wagon w;
    int num;

    saisirWagon(train, &w);
    train = ajout_locom(train, w);

    saisirWagon(train, &w);
    train = ajout_wagon(train, w);

    afficher_train(train);

    scanf("%d",&num);

    if(chercher_wagon(train, num)==1)
        printf("Wagon existe");
    else
        printf("Wagon introuvable");

    return 0;
}
