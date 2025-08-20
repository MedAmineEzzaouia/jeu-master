#ifndef CHRONO_H_INCLUDED
#define CHRONO_H_INCLUDED
/** 
* @struct minimap 
* @brief struct for minimap 
*/ 

#include<stdio.h>
#include<stdlib.h>
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#include<SDL/SDL_ttf.h>
#include<SDL/SDL_mixer.h>
typedef struct
{
SDL_Surface *image_minimap,*bonhomme,*ennemi;/*!< Surface. */
SDL_Rect position_bonhomme,position_minimap,position_ennemi;/*!< Rectangle*/
}minimap;
typedef struct 
{
SDL_Surface* texte;
TTF_Font *police;
SDL_Rect position_texte;
}text;
typedef struct
{
SDL_Rect rect;
}perso;
void initialiser_minimap(minimap *m);
void MAJMinimap( SDL_Rect posJoueur,SDL_Rect posEnnemi ,int redimensionnement,minimap *m);
void afficher (minimap m, SDL_Surface *ecran);
void Liberer (minimap *m, text *t);
void init_ttf(text *t,char temps[]);
void chronometre(int *tempss,text *t,char temps[],int *tempsActuel,int *tempsPrecedent,int *compteur,int *vrai_compteur);
SDL_Color GetPixel (SDL_Surface *pSurface , int x , int y);
int collisionPP(perso p,SDL_Surface *masque);
#endif
