/** 
* @file main.c 
* @brief Testing Program. 
* @author C Team 
* @version 0.1 
* @date Apr 21, 2021 
* 
* Testing program for minimap * 
*/

#include<stdio.h>
#include<stdlib.h>
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#include<SDL/SDL_ttf.h>
#include<SDL/SDL_mixer.h>
#include"chrono.h"
int main()
{
SDL_Surface *ecran = NULL,*masque=NULL,*background=NULL ;
char temps[20] = ""; /* Tableau de char suffisamment grand */
SDL_Color couleurNoire = {0, 0, 0}, couleurBlanche = {255, 255, 255};
int tempsActuel = 0, tempsPrecedent = 0, compteur = 0, seconde = 0,vrai_compteur=0,collision=0;
int redimensionnement=20,continuer=1;
minimap m;
SDL_Event event;
text t;
int tempss=0;
masque=IMG_Load("minimap/niveau_earth_cache.jpg");
background=IMG_Load("bg_final.jpg");
SDL_Rect posJoueur,posEnnemi;
posJoueur.x=200;
posJoueur.y=200;
posEnnemi.x=1000;
posEnnemi.y=200;
perso p;
    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();
    ecran = SDL_SetVideoMode(1582, 834, 32, SDL_HWSURFACE | SDL_DOUBLEBUF);
    SDL_WM_SetCaption("minimap", NULL);
init_ttf(&t,temps);
initialiser_minimap(&m);
while (continuer)
{
        SDL_PollEvent(&event);
        switch(event.type)
        {
            case SDL_QUIT:
                continuer = 0;
                break;
        }
SDL_FillRect(ecran, NULL, SDL_MapRGB(ecran->format, 255, 255, 255));
SDL_BlitSurface(background,NULL,ecran,NULL);
afficher(m,ecran);//affichage de la minimap
MAJMinimap(posJoueur,posEnnemi,redimensionnement,&m);// mise a jour de la position
chronometre(&tempss,&t,temps,&tempsActuel,&tempsPrecedent,&compteur,&vrai_compteur);
SDL_BlitSurface(t.texte, NULL, ecran, &(t.position_texte));
//collision=collisionPP(p,masque);
SDL_Flip(ecran);
}
	TTF_CloseFont(t.police);
	TTF_Quit();
	Liberer(&m,&t);
	SDL_Quit();
return 0;
}

