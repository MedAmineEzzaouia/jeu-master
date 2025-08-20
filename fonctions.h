#ifndef FONCTIONS_H_
#define FONCTIONS_H_
#include<stdio.h>
#include<stdlib.h>
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#include<SDL/SDL_ttf.h>
#include<SDL/SDL_mixer.h>
typedef struct
{
SDL_Surface *image,*screen,*back_op;
SDL_Rect positionEcran,position_back_op;
}Background;

typedef struct
{
SDL_Surface *options,*exit,*coins,*multiplayer,*son,*son1,*start,*fscreen,*fscreen1,*fscreen2,*home,*home1,*sound1,*splus,*splus1,*smoins;
SDL_Surface *smoins1,*options1,*exit1,*multiplayer1,*start1,*soon,*sound2,*sound3,*sound4,*sound5,*sound6,*sound7,*sound8,*sound9,*sound10,*sound11,*sound12,*sound13 ;
SDL_Rect position_start,position_multiplayer,position_home1,position_options,position_exit,position_son1,position_son,position_coins,position_home,position_fscreen,position_fscreen1,position_fscreen2,position_sound1,position_sound2,position_sound3,position_sound4,position_sound5,position_sound6,position_sound7,position_sound8,position_sound9,position_sound10,position_sound11,position_sound12,position_sound13,position_splus,position_splus1,position_smoins,position_smoins1,position_start1,position_multiplayer1,position_options1,position_exit1,position_soon;
}bouton;


void initialiser_background1(Background *B);
void afficher_background1(Background B);
void initialiser_background2(Background *B);
void afficher_background2(Background B);
void initialiser_bouton(bouton *bt);
void afficher_bouton1(bouton bt, Background B,int *actif,int *clic_son);
void afficher_bouton1_op(bouton bt,Background B,int *actif_op);
void controle_menu0(int *continuer,bouton bt,Background B,SDL_Event event,int *actif,int *niveau/*,Mix_Chunk *effect*/,int *clic_son);
void controle_menu1(bouton bt,Background B,SDL_Event event,int *niveau,int *actif,int *clic/*,Mix_Chunk *effect*/,int *actif_op);
#endif

