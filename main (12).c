#include<stdio.h>
#include<stdlib.h>
#include<stdio.h>
#include<stdlib.h>
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#include<SDL/SDL_ttf.h>
#include<SDL/SDL_mixer.h>
#include"lot3.h"
int main()
{
    SDL_Surface *screen=NULL;
    SDL_Rect posJoueur;
    int redimensionnement=20,continuer=1,temps=0;
    int tempsActuel = 0, tempsPrecedent = 0, compteur = 0, seconde = 0,collision;
    char temps[20] = "";/* Tableau de char suffisamment grand */
    minimap m;

    SDL_WM_SetCaption("Gestion du texte avec SDL_ttf", NULL);
        /* Chargement de la police */

initialiser_minimap(&m);
initialiser_police(&t,temps,&tempsActuel,&compteur)
while(continuer)
{
    afficher(m,&screen);//affichage de la minimap
    MAJMinimap(posJoueur,redimensionnement);// mise a jour de la poqition
    afficher_temps(&t,temps,&tempsPrecedent,&tempsActuel,&compteur)//afichage du temps
    SDL_Flip(screen);
    collision=collisionPP(p,masque);
}
    TTF_CloseFont(t->police);
    TTF_Quit();
Liberer(&m);//liberation des données
return 0;
}
