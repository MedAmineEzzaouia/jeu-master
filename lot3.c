#include<stdio.h>
#include<stdlib.h>
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#include<SDL/SDL_ttf.h>
#include<SDL/SDL_mixer.h>
#include"lot3.h"
void initialiser_minimap(minimap *m)
{
m->image_minimap=NULL;
m->bonhomme=NULL;
m->ennemi=NULL;
m->image_minimap=IMG_Load("minimap/image_minimap.jpg");
m->bonhomme=IMG_Load("minimap/bonhomme.png");
m->ennemi=IMG_Load("minimap/ennemi.png");
m->position_minimap.x=100;
m->position_minimap.y=750;

}
SDL_Rect MAJMinimap( SDL_Rect posJoueur,SDL_Rect posEnnemi, int redimensionnement)
{
minimap m;

posJoueurABS.x = posJoueur.x + camera.x;
posJoueurABS.y = posJoueur.y + camera.y;

m.position_bonhomme.x=posJoueurABS.x * redimensionnement/100;
m.position_bonhomme.y=posJoueurABS.y * redimensionnement/100;

posEnnemiABS.x=posEnnemi.x + camera.x;
posEnnemiABS.y=posEnnemi.y + camera.y;

m.position_ennemi.x=(posEnnemiABS.x * redimensionnement/100);
m.position_ennemi.y=(posEnnemiABS.y * redimensionnement/100);

}
void afficher (minimap m, SDL_Surface *screen)
{
    SDL_BlitSurface(m.image_minimap,NULL,screen,&(m.position_minimap));
    SDL_BlitSurface(m.bonhomme,NULL,screen,&(m.position_bonhomme));
    SDL_BlitSurface(m.ennemi,NULL,screen,&(m.position_ennemi));
}
void Liberer (minimap *m)
{
    SDL_FreeSurface(m->bonhomme);
    SDL_FreeSurface(m->image_minimap);
    SDL_FreeSurface(m->ennemi);
}
void initialiser_police(text *t,char temps[],int *tempsActuel,int *compteur)
{
    t->texte=NULL;
    t->police=NULL;
    t->position_texte.x=900;
    t->position_texte.y=20;
    SDL_Color couleurNoire = {0, 0, 0}, couleurBlanche = {255, 255, 255};
    TTF_Init();
    /* Chargement de la police */
    t->police=TTF_OpenFont("arial.ttf",20);
    /* Initialisation du temps et du texte */
    (*tempsActuel) = SDL_GetTicks();
    sprintf(temps,"Temps : %d",(*compteur));
    t->texte = TTF_RenderText_Shaded(t->police, temps, couleurNoire, couleurBlanche);

    }
}
void afficher_temps(text *t,char temps[],int *tempsPrecedent,int *tempsActuel,int *compteur)
{
    SDL_Color couleurNoire = {0, 0, 0}, couleurBlanche = {255, 255, 255};
    *(tempsActuel) = SDL_GetTicks();
    if (tempsActuel - tempsPrecedent >= 100) /* Si 100 ms au moins se sont écoulées */
    {
        (*compteur) += 100;  /* On rajoute 100 ms au compteur */

        if((*compteur) == 900)
        {
            (*compteur) = 0;
            (*compteur)+= 100;
        }

        sprintf(temps, ":%d", (*compteur)); /* On écrit dans la chaîne "temps" le nouveau temps */
        SDL_FreeSurface(t->texte); /* On supprime la surface précédente */
        t->texte = TTF_RenderText_Shaded(t->police, temps, couleurNoire, couleurBlanche); /* On écrit la chaîne temps dans la SDL_Surface */
        (*tempsPrecedent) = (*tempsActuel); /* On met à jour le tempsPrecedent */

        SDL_BlitSurface(t->texte, NULL, ecran, &(t->position_texte)); /* Blit du texte */


}
/*timer = SDL_AddTimer(60000, Enigme, &positionenigme);  Démarrage du timer
SDL_RemoveTimer(timer); Arrêt du timer */
SDL_Color GetPixel (SDL_Surface *pSurface , int x , int y)
{

SDL_Color color ;
Uint32 col=0;
char* pPosition = (char*) pSurface->pixels ;
pPosition += (pSurface->pitch * y);
pPosition += (pSurface->format->BytesPerPixel * x);

memcpy(&col , pPosition , pSurface->format->BytesPerPixel);
SDL_GetRGB(col ,pSurface->format , &color.r , &color.g ,&color.b );


return (color) ;

}
int collisionPP(perso p,SDL_Surface *masque)
{
    SDL_Color color ;
    color=GetPixel(back,perso.x,perso.y);
    if ((color.r==0)  &&  (color.g==0)  &&  (color.b==0))
{
	return 1;

}
else
    return 0;
}

