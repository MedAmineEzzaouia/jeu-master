#include<stdio.h>
#include<stdlib.h>
#include<SDL/SDL.h>
#include<SDL/SDL_image.h>
#include<SDL/SDL_ttf.h>
#include<SDL/SDL_mixer.h>
#include"fonctions.h"
void initialiser_background1(Background *B)
{

	
	B->image=NULL;
	B->image=IMG_Load("images_background/background.jpg");
	B->positionEcran.x=0;
	B->positionEcran.y=0;


}
void afficher_background1(Background B)
{
SDL_BlitSurface(B.image,NULL,B.screen,&(B.positionEcran));
}
void initialiser_background2(Background *B)
{
	B->back_op=NULL;
	B->back_op=IMG_Load("images_options/options1.jpg");
	B->position_back_op.x=0;
	B->position_back_op.y=0;
}
void afficher_background2(Background B)
{
SDL_BlitSurface(B.back_op,NULL,B.screen,&(B.position_back_op));
}
void initialiser_bouton(bouton *bt)
{

bt-> coins=NULL;
bt-> son=NULL;
bt-> soon=NULL;
bt-> options=NULL;
bt-> exit=NULL;
bt-> multiplayer=NULL;
bt-> start=NULL;
bt-> home=NULL;
bt-> home1=NULL;
bt-> fscreen=NULL;
bt-> fscreen1=NULL;
bt-> fscreen2=NULL;
bt-> sound1=NULL;
bt-> sound2=NULL;
bt-> sound3=NULL;
bt-> sound4=NULL;
bt-> sound5=NULL;
bt-> sound6=NULL;
bt-> sound7=NULL;
bt-> sound8=NULL;
bt-> sound9=NULL;
bt-> sound10=NULL;
bt-> sound11=NULL;
bt-> sound12=NULL;
bt-> sound13=NULL;
bt-> options1=NULL;
bt-> exit1=NULL;
bt-> multiplayer1=NULL;
bt-> start1=NULL;
bt-> splus=NULL;
bt-> splus1=NULL;
bt-> smoins=NULL;
bt-> smoins1=NULL;
bt-> start=IMG_Load("images_background/start.png");
bt-> options=IMG_Load("images_background/options.png");
bt-> exit=IMG_Load("images_background/exit.png");
bt-> start1=IMG_Load("images_background/start1.png");
bt-> options1=IMG_Load("images_background/options1.png");
bt-> exit1=IMG_Load("images_background/exit1.png");
bt-> multiplayer1=IMG_Load("images_background/multiplayer1.png");
bt-> coins=IMG_Load("images_background/coins.png");
bt-> multiplayer=IMG_Load("images_background/multiplayer.png");
bt-> son=IMG_Load("images_background/son.png");
bt-> soon=IMG_Load("images_background/soon.png");
bt-> home=IMG_Load("images_options/home.png");
bt-> home1=IMG_Load("images_options/home1.png");
bt-> fscreen=IMG_Load("images_options/fscreen.png");
bt-> fscreen1=IMG_Load("images_options/fscreen1.png");
bt-> fscreen2=IMG_Load("images_options/fscreen2.png");
bt-> splus=IMG_Load("images_options/splus.png");
bt-> splus1=IMG_Load("images_options/splus1.png");
bt-> smoins=IMG_Load("images_options/smoins.png");
bt-> smoins1=IMG_Load("images_options/smoins1.png");
bt-> sound1=IMG_Load("images_options/sound1.png");
bt-> sound2=IMG_Load("images_options/sound2.png");
bt-> sound3=IMG_Load("images_options/sound3.png");
bt-> sound4=IMG_Load("images_options/sound4.png");
bt-> sound5=IMG_Load("images_options/sound5.png");
bt-> sound6=IMG_Load("images_options/sound6.png");
bt-> sound7=IMG_Load("images_options/sound7.png");
bt-> sound8=IMG_Load("images_options/sound8.png");
bt-> sound9=IMG_Load("images_options/sound9.png");
bt-> sound10=IMG_Load("images_options/sound10.png");
bt-> sound11=IMG_Load("images_options/sound11.png");
bt-> sound12=IMG_Load("images_options/sound12.png");
bt-> sound13=IMG_Load("images_options/sound13.png");
bt-> position_start.x=630;
bt-> position_start.y=150;
bt-> position_start.w=bt->start->w;
bt-> position_start.h=bt->start->h;
bt-> position_multiplayer.x=630;
bt-> position_multiplayer.y=320;
bt-> position_multiplayer.w=bt->multiplayer->w;
bt-> position_multiplayer.h=bt->multiplayer->h;
bt-> position_options.x=630;
bt-> position_options.y=490;
bt-> position_options.w=bt->options->w;
bt-> position_options.h=bt->options->h;
bt-> position_exit.x=630;
bt-> position_exit.y=660;
bt-> position_exit.w=bt->exit->w;
bt-> position_exit.h=bt->exit->h;
bt-> position_start1.x=630;
bt-> position_start1.y=150;
bt-> position_start1.w=bt->start->w;
bt-> position_start1.h=bt->start->h;
bt-> position_multiplayer1.x=630;
bt-> position_multiplayer1.y=320;
bt-> position_options1.x=630;
bt-> position_options1.y=490;
bt-> position_exit1.x=630;
bt-> position_exit1.y=660;
bt-> position_exit1.w=bt->exit->w;
bt-> position_exit1.h=bt->exit->h;
bt-> position_son.x=10;
bt-> position_son.y=100;
bt-> position_son.w=bt->son->w;
bt-> position_son.h=bt->son->h;
bt-> position_son1.x=10;
bt-> position_son1.y=100;
bt-> position_soon.x=630;
bt-> position_soon.y=150;
bt-> position_coins.x=120;
bt-> position_coins.y=2;
bt-> position_coins.w=bt->coins->w;
bt-> position_coins.h=bt->coins->h;
bt-> position_home.x=560;
bt-> position_home.y=280;
bt-> position_home.w=bt->home->w;
bt-> position_home.h=bt->home->h;
bt-> position_home1.x=560;
bt-> position_home1.y=280;
bt-> position_fscreen.x=560;
bt-> position_fscreen.y=410;
bt-> position_fscreen1.x=560;
bt-> position_fscreen1.y=410;
bt-> position_fscreen.w=bt->fscreen->w;
bt-> position_fscreen.h=bt->fscreen->h;
bt-> position_fscreen2.x=560;
bt-> position_fscreen2.y=410;
bt-> position_sound1.x=630;
bt-> position_sound1.y=671.383;
bt-> position_sound2.x=630;
bt-> position_sound2.y=671.383;
bt-> position_sound3.x=630;
bt-> position_sound3.y=671.383;
bt-> position_sound4.x=630;
bt-> position_sound4.y=671.383;
bt-> position_sound5.x=630;
bt-> position_sound5.y=671.383;
bt-> position_sound6.x=630;
bt-> position_sound6.y=671.383;
bt-> position_sound7.x=630;
bt-> position_sound7.y=671.383;
bt-> position_sound8.x=630;
bt-> position_sound8.y=671.383;
bt-> position_sound9.x=630;
bt-> position_sound9.y=671.383;
bt-> position_sound10.x=630;
bt-> position_sound10.y=671.383;
bt-> position_sound11.x=630;
bt-> position_sound11.y=671.383;
bt-> position_sound12.x=630;
bt-> position_sound12.y=671.383;
bt-> position_sound13.x=630;
bt-> position_sound13.y=671.383;
bt-> position_splus.x=927;
bt-> position_splus.y=660;
bt-> position_splus.w=bt->splus->w;
bt-> position_splus.h=bt->splus->h;
bt-> position_splus1.x=927;
bt-> position_splus1.y=660;
bt-> position_smoins.x=520;
bt-> position_smoins.y=660;
bt-> position_smoins.w=bt->smoins->w;
bt-> position_smoins.h=bt->smoins->h;
bt-> position_smoins1.x=520;
bt-> position_smoins1.y=660;
}
void afficher_bouton1(bouton bt, Background B,int *actif,int *clic_son)
{
switch (*actif)
{
case 0:
SDL_BlitSurface(bt.start,NULL,B.screen,&(bt.position_start));
SDL_BlitSurface(bt.multiplayer,NULL,B.screen,&(bt.position_multiplayer));
SDL_BlitSurface(bt.options,NULL,B.screen,&(bt.position_options));
SDL_BlitSurface(bt.exit,NULL,B.screen,&(bt.position_exit));
if ((*clic_son)%2!=0)
{
SDL_BlitSurface(bt.son1,NULL,B.screen,&(bt.position_son1));
}
else if((*clic_son)%2==0)
{
SDL_BlitSurface(bt.son,NULL,B.screen,&(bt.position_son));
}
SDL_BlitSurface(bt.coins,NULL,B.screen,&(bt.position_coins));
break;
case 1:
SDL_BlitSurface(bt.start1,NULL,B.screen,&(bt.position_start1));
SDL_BlitSurface(bt.multiplayer,NULL,B.screen,&(bt.position_multiplayer));
SDL_BlitSurface(bt.options,NULL,B.screen,&(bt.position_options));
SDL_BlitSurface(bt.exit,NULL,B.screen,&(bt.position_exit));
if ((*clic_son)%2!=0)
{
SDL_BlitSurface(bt.son1,NULL,B.screen,&(bt.position_son1));
Mix_PauseMusic();
}
else if((*clic_son)%2==0)
{
SDL_BlitSurface(bt.son,NULL,B.screen,&(bt.position_son));
Mix_PauseMusic();
}
SDL_BlitSurface(bt.coins,NULL,B.screen,&(bt.position_coins));
Mix_ResumeMusic();
break;
case 2:
SDL_BlitSurface(bt.start,NULL,B.screen,&(bt.position_start));
SDL_BlitSurface(bt.multiplayer1,NULL,B.screen,&(bt.position_multiplayer1));
SDL_BlitSurface(bt.options,NULL,B.screen,&(bt.position_options));
SDL_BlitSurface(bt.exit,NULL,B.screen,&(bt.position_exit));
if ((*clic_son)%2!=0)
{
SDL_BlitSurface(bt.son1,NULL,B.screen,&(bt.position_son1));
Mix_ResumeMusic();
}
else if((*clic_son)%2==0)
{
SDL_BlitSurface(bt.son,NULL,B.screen,&(bt.position_son));
Mix_PauseMusic();
}
SDL_BlitSurface(bt.coins,NULL,B.screen,&(bt.position_coins));
Mix_ResumeMusic();
break;
case 3:
SDL_BlitSurface(bt.start,NULL,B.screen,&(bt.position_start));
SDL_BlitSurface(bt.multiplayer,NULL,B.screen,&(bt.position_multiplayer));
SDL_BlitSurface(bt.options1,NULL,B.screen,&(bt.position_options1));
SDL_BlitSurface(bt.exit,NULL,B.screen,&(bt.position_exit));
if ((*clic_son)%2!=0)
{
SDL_BlitSurface(bt.son1,NULL,B.screen,&(bt.position_son1));
Mix_ResumeMusic();
}
else if((*clic_son)%2==0)
{
SDL_BlitSurface(bt.son,NULL,B.screen,&(bt.position_son));
Mix_PauseMusic();
}
SDL_BlitSurface(bt.coins,NULL,B.screen,&(bt.position_coins));
Mix_ResumeMusic();
break;
case 4:
SDL_BlitSurface(bt.start,NULL,B.screen,&(bt.position_start));
SDL_BlitSurface(bt.multiplayer,NULL,B.screen,&(bt.position_multiplayer));
SDL_BlitSurface(bt.options,NULL,B.screen,&(bt.position_options));
SDL_BlitSurface(bt.exit1,NULL,B.screen,&(bt.position_exit1));
if ((*clic_son)%2!=0)
{
SDL_BlitSurface(bt.son1,NULL,B.screen,&(bt.position_son1));
Mix_ResumeMusic();
}
else if((*clic_son)%2==0)
{
SDL_BlitSurface(bt.son,NULL,B.screen,&(bt.position_son));
Mix_PauseMusic();
}
SDL_BlitSurface(bt.coins,NULL,B.screen,&(bt.position_coins));
Mix_ResumeMusic();
break;
case 5:
SDL_BlitSurface(bt.smoins1,NULL,B.screen,&(bt.position_smoins1));
SDL_BlitSurface(bt.home,NULL,B.screen,&(bt.position_home));
SDL_BlitSurface(bt.fscreen,NULL,B.screen,&(bt.position_fscreen));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus,NULL,B.screen,&(bt.position_splus));
break;
case 6:
SDL_BlitSurface(bt.home,NULL,B.screen,&(bt.position_home));
SDL_BlitSurface(bt.fscreen,NULL,B.screen,&(bt.position_fscreen));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus1,NULL,B.screen,&(bt.position_splus1));
SDL_BlitSurface(bt.smoins,NULL,B.screen,&(bt.position_smoins));
break;
case 7:
SDL_BlitSurface(bt.home1,NULL,B.screen,&(bt.position_home1));
SDL_BlitSurface(bt.fscreen,NULL,B.screen,&(bt.position_fscreen));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus,NULL,B.screen,&(bt.position_splus));
SDL_BlitSurface(bt.smoins,NULL,B.screen,&(bt.position_smoins));
break;
case 8:
SDL_BlitSurface(bt.home,NULL,B.screen,&(bt.position_home));
SDL_BlitSurface(bt.fscreen1,NULL,B.screen,&(bt.position_fscreen1));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus,NULL,B.screen,&(bt.position_splus));
SDL_BlitSurface(bt.smoins,NULL,B.screen,&(bt.position_smoins));
break;
}
}
void afficher_bouton1_op(bouton bt, Background B,int *actif_op)
{
switch (*actif_op)
{
case 0:
SDL_BlitSurface(bt.home,NULL,B.screen,&(bt.position_home));
SDL_BlitSurface(bt.fscreen,NULL,B.screen,&(bt.position_fscreen));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus,NULL,B.screen,&(bt.position_splus));
SDL_BlitSurface(bt.smoins,NULL,B.screen,&(bt.position_smoins));
break;
case 1:
SDL_BlitSurface(bt.home1,NULL,B.screen,&(bt.position_home1));
SDL_BlitSurface(bt.fscreen,NULL,B.screen,&(bt.position_fscreen));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus,NULL,B.screen,&(bt.position_splus));
SDL_BlitSurface(bt.smoins,NULL,B.screen,&(bt.position_smoins));
break;
case 2:
SDL_BlitSurface(bt.home,NULL,B.screen,&(bt.position_home));
SDL_BlitSurface(bt.fscreen1,NULL,B.screen,&(bt.position_fscreen1));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus,NULL,B.screen,&(bt.position_splus));
SDL_BlitSurface(bt.smoins,NULL,B.screen,&(bt.position_smoins));
break;
case 3:
SDL_BlitSurface(bt.home,NULL,B.screen,&(bt.position_home));
SDL_BlitSurface(bt.fscreen,NULL,B.screen,&(bt.position_fscreen));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus1,NULL,B.screen,&(bt.position_splus1));
SDL_BlitSurface(bt.smoins,NULL,B.screen,&(bt.position_smoins));
break;
case 4:
SDL_BlitSurface(bt.home,NULL,B.screen,&(bt.position_home));
SDL_BlitSurface(bt.fscreen,NULL,B.screen,&(bt.position_fscreen));
SDL_BlitSurface(bt.sound7,NULL,B.screen,&(bt.position_sound7));
SDL_BlitSurface(bt.splus,NULL,B.screen,&(bt.position_splus));
SDL_BlitSurface(bt.smoins1,NULL,B.screen,&(bt.position_smoins1));
break;
}
}
void controle_menu0(int *continuer,bouton bt,Background B,SDL_Event event,int *actif,int *niveau/*,Mix_Chunk *effect*/,int *clic_son)
{

Mix_Music *music;
while(SDL_PollEvent(&event))
{
switch(event.type)
{
case SDL_QUIT:
*continuer=0;
break;
case SDL_MOUSEMOTION:
if ((event.motion.x>=bt.position_exit.x) && (event.motion.x<=(bt.position_exit.x + bt.position_exit.w))&&(event.motion.y>=bt.position_exit.y)&&(event.motion.y<=(bt.position_exit.y+bt.position_exit.h)))
*actif=4;
else
*actif=0;
if((event.motion.x>=bt.position_options.x)&&(event.motion.x<=(bt.position_options.x+bt.position_options.w))&&(event.motion.y>=bt.position_options.y)&&(event.motion.y<=(bt.position_options.y+bt.position_options.h)))
*actif=3;


if((event.motion.x>=bt.position_multiplayer.x)&&(event.motion.x<=(bt.position_multiplayer.x+bt.position_multiplayer.w))&&(event.motion.y>=bt.position_multiplayer.y)&&(event.motion.y<=(bt.position_multiplayer.y+bt.position_multiplayer.h)))
*actif=2;

if((event.motion.x>=bt.position_start.x)&&(event.motion.x<=(bt.position_start.x+bt.position_start.w))&&(event.motion.y>=bt.position_start.y)&&(event.motion.y<=(bt.position_start.y+bt.position_start.h)))
*actif=1;

case SDL_MOUSEBUTTONDOWN:
if(event.button.button == SDL_BUTTON_LEFT)
{
if ((event.button.x>= bt.position_exit.x) && (event.button.x<=(bt.position_exit.x + bt.position_exit.w)) && (event.button.y>=bt.position_exit.y)&&(event.button.y<=(bt.position_exit.y+bt.position_exit.h)))
//Mix_PlayChannel(-1,effect,0);
*continuer=0;
/*if(event.button.x>649 && event.button.x<1000 && event.button.y<320&&event.button.y<490 )
{
position_texte.x=630;
position_texte.y=320;
SDL_BlitSurface(texte,NULL,screen,&positionEcran);
}*/
if ((event.button.x>= bt.position_start.x) &&(event.button.x<=(bt.position_start.x+bt.position_start.w))&&(event.button.y>=bt.position_start.y)&&(event.button.y<=(bt.position_start.y+bt.position_start.h)))
{
//Mix_PlayChannel(-1,effect,0);
bt.start=bt.soon;
}
if ((event.button.x>= bt.position_son.x) && (event.button.x<=(bt.position_son.x + bt.position_son.w))  && (event.button.y>= bt.position_son.y) && (event.button.y<=(bt.position_son.y + bt.position_son.h)))
{
SDL_BlitSurface(bt.soon,NULL,bt.son,&(bt.position_son1));
Mix_VolumeMusic(MIX_MAX_VOLUME/999);
}
else
{
//Mix_PlayChannel(-1,effect,0);
}
if((event.button.x>=bt.position_options.x)&&(event.button.x<=(bt.position_options.x+bt.position_options.w))&&(event.button.y>=bt.position_options.y)&&(event.button.y<=(bt.position_options.y+bt.position_options.h)))
{
//Mix_PlayChannel(-1,effect,0);
*niveau=1;
}
}
break;
case SDL_KEYDOWN:
                switch(event.key.keysym.sym)
                {
		case SDLK_e:
		*actif=4;
		*continuer=0;
		break;
		case SDLK_o:
		*actif=3;
		*niveau=1;
		break;
		case SDLK_m:
		*actif=2;
		break;
		case SDLK_s:
		*actif=1;
		break;
		}
}
}
}
void controle_menu1(bouton bt,Background B,SDL_Event event,int *niveau,int *actif,int *clic/*,Mix_Chunk *effect*/,int *actif_op)
{
while(SDL_PollEvent(&event))
{
	switch(event.type)
	{
	case SDL_MOUSEMOTION:
if((event.motion.x>=bt.position_smoins.x)&&(event.motion.x<=(bt.position_smoins.x+bt.position_smoins.w))&&(event.motion.y>=bt.position_smoins.y)&&(event.motion.y<=(bt.position_smoins.y+bt.position_smoins.h)))
	*actif_op=4;
else 	*actif_op=0;
if((event.motion.x>=bt.position_splus.x)&&(event.motion.x<=(bt.position_splus.x+bt.position_splus.w))&&(event.motion.y>=bt.position_splus.y)&&(event.motion.y<=(bt.position_splus.y+bt.position_splus.h)))
	*actif_op=3;

if ((event.motion.x>=bt.position_home.x) && (event.motion.x<=(bt.position_home.x + bt.position_home.w)) &&(event.motion.y>=bt.position_home.y) && (event.motion.y<=(bt.position_home.y+bt.position_home.h)))
	*actif_op=1;
	
if((event.motion.x>=bt.position_fscreen.x)&&(event.motion.x<=(bt.position_fscreen.x+bt.position_fscreen.w))&&(event.motion.y>=bt.position_fscreen.y)&&(event.motion.y<=(bt.position_fscreen.y+bt.position_fscreen.h)))
	*actif_op=2;
	case SDL_MOUSEBUTTONDOWN:
	 if(event.button.button == SDL_BUTTON_LEFT)
	 {
if((event.button.x>=bt.position_fscreen.x)&&(event.button.x<=(bt.position_fscreen.x+bt.position_fscreen.w))&&(event.button.y>=bt.position_fscreen.y)&&(event.button.y<=(bt.position_fscreen.y+bt.position_fscreen.h)))
	{
	//Mix_PlayChannel(-1,effect,0);
	SDL_BlitSurface(bt.fscreen2,NULL,B.screen,&(bt.position_fscreen2));
	B.screen =SDL_SetVideoMode(1582,834,32,SDL_HWSURFACE | SDL_DOUBLEBUF | SDL_FULLSCREEN);
	}
	if((event.button.x>=bt.position_home.x)&&(event.button.x<=(bt.position_home.x+bt.position_home.w))&&(event.button.y>=bt.position_home.y)&&(event.button.y<=(bt.position_home.y+bt.position_home.h)))
	{
	
	//Mix_PlayChannel(-1,effect,0);
	*niveau=0;
	}		
if((event.button.x>=bt.position_splus.x)&&(event.button.x<=(bt.position_splus.x+bt.position_splus.w))&&(event.button.y>=bt.position_splus.y)&&(event.button.y<=(bt.position_splus.y+bt.position_splus.h)))
	{
	*clic++;
	switch(*clic)
	{
	case 1:
	//Mix_PlayChannel(1,effect,0);
	
	bt.sound7=bt.sound8;
	Mix_VolumeMusic(MIX_MAX_VOLUME);
	//Mix_VolumeChunk(effect,MIX_MAX_VOLUME);
	break;
	case 2:
	bt.sound7=bt.sound9;
	Mix_VolumeMusic(MIX_MAX_VOLUME*2);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME*2);
	break;
	case 3:
	bt.sound7=bt.sound10;
	Mix_VolumeMusic(MIX_MAX_VOLUME*3);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME*3);
	break;
	case 4:
	bt.sound7=bt.sound11;
	Mix_VolumeMusic(MIX_MAX_VOLUME*4);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME*4);
	break;
	case 5:
	bt.sound7=bt.sound12;
	Mix_VolumeMusic(MIX_MAX_VOLUME*5);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME*5);
	break;
	case 6:
	bt.sound7=bt.sound13;
	Mix_VolumeMusic(MIX_MAX_VOLUME*6);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME*6);
	break;
	}

	}
	
if((event.button.x>=bt.position_smoins.x)&&(event.button.x<=(bt.position_smoins.x+bt.position_smoins.w))&&(event.button.y>=bt.position_smoins.y)&&(event.button.y<=(bt.position_smoins.y+bt.position_smoins.h)))

	{
	*clic--;
	switch (*clic)
	{
	case -1:
	SDL_BlitSurface(bt.sound6,NULL,B.screen,&(bt.position_sound6));
	Mix_VolumeMusic(MIX_MAX_VOLUME/4);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME/3);
	break;
	case -2:
	SDL_BlitSurface(bt.sound5,NULL,B.screen,&(bt.position_sound5));
	Mix_VolumeMusic(MIX_MAX_VOLUME/8);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME/4);
	break;
	case -3:
	SDL_BlitSurface(bt.sound4,NULL,B.screen,&(bt.position_sound4));
	Mix_VolumeMusic(MIX_MAX_VOLUME/16);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME/5);
	break;
	case -4:
	SDL_BlitSurface(bt.sound3,NULL,B.screen,&(bt.position_sound3));
	Mix_VolumeMusic(MIX_MAX_VOLUME/32);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME/6);
	break;
	case -5:
	SDL_BlitSurface(bt.sound2,NULL,B.screen,&(bt.position_sound2));
	Mix_VolumeMusic(MIX_MAX_VOLUME/64);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME/7);
	break;
	case -6:
	SDL_BlitSurface(bt.sound1,NULL,B.screen,&(bt.position_sound1));
	Mix_VolumeMusic(MIX_MAX_VOLUME/128);
	//Mix_volumeChunk(son,MIX_MAX_VOLUME/8);
	break;
	}
	}
	

	 }
	break;


}
break;
	
}
}
