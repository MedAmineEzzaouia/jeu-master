event : chrono.o main.o
	gcc chrono.o main.o -o event -lSDL -lSDL_mixer -lSDL_image -lSDL_ttf -g
chrono.o:chrono.c
	gcc -c chrono.c -g
main.o:main.c
	gcc -c main.c -g
