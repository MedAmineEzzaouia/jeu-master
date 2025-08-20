#ifndef LOT3_H_INCLUDED
#define LOT3_H_INCLUDED
#include<stdio.h>
#include<stdlib.h>
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#include<SDL/SDL_ttf.h>
#include<SDL/SDL_mixer.h>
typedef struct
{
SDL_Surface *image_minimap,*bonhomme,*ennemi;
SDL_Rect position_bonhomme,position_minimap,position_ennemi;
}minimap;
typedef struct
{
    SDL_Surface* texte;
    SDL_Rect position_texte;
    TTF_Font *police;

}text;
void initialiser_minimap(minimap *m);
/*SDL_Rect*/void MAJMinimap( SDL_Rect posJoueur, int redimensionnement);
void afficher (minimap m, SDL_Surface *screen);
void Liberer (minimap *m);
void initialiser_police(text *t,char temps[],int *tempsActuel,int *compteur);
void afficher_temps(text *t,char temps[],int *tempsPrecedent,int *tempsActuel,int *compteur);
SDL_Color GetPixel (SDL_Surface *pSurface , int x , int y);
int collisionPP(perso p,SDL_Surface *masque);

#endif // LOT3_H_INCLUDED



