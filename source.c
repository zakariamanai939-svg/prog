#include <stdio.h>
#include <stdlib.h>



void saisirWagon(liste train, wagon* wag){
    scanf("%d",&wag->num);
    do{
            gets(wag->type);
    }while(strcmp(wag->type,"locomotive")!=0&&strcmp(wag->type,"wagon")!=0);
    do{
    scanf("%d",&wag->etat);}
    while((wag->etat!=0)&&(wag->etat!=1));}

liste ajout_locom(liste train, wagon locom){
{
    struct cellule* n;
    nv = (struct cellule*)malloc(sizeof(struct cellule));
    nv->wag = locom;
    nv->suivant = NULL;

    if(train == NULL)
        train = nv;
    else
    {
        nouv->suivant = train;
        train = nv;
    }

    return(train);
}


liste ajout_wagon(liste train, wagon wag){
   struct cellule *nouv,*parc
   nouv=(liste)malloc(sizeof(struct cellule));
   nouv->wag=wag;
   nouv->suivant=NULL;
   if(train==NULL){
        train=nouv;}
   else{
        parc=train;
   while(parc->suivant!=NULL){
        parc=parc->suivant;}
    parc->suivant=nouv;
   }
   return train;
}

int chercher_wagon(liste train, int numW){
        struct cellule *p=train;
        while(p!=NULL){
                if(p->wag.num==numW){
                        printf("numero:%d",&p->wag.num);
                        printf("type:%s",p->wag.type);
                        printf("etat:%d",p->wag.etat);
                        return 1}
                p=p->suivant;}


return 0;}
void afficher_train(liste train){
    struct cellule *p=train;
    while(p!=NULL){
            printf("%d|%s|%d\n",p->wag.num,p->wag.type,p->wag.etat);
            p=p->suivant;
    }}
