all: main.c render/render.c
	gcc main.c render/render.c -o bin/a.out
