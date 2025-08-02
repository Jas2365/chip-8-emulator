all: build run

src= main.cpp
dest= out/build/main

build:
		g++ $(src) -o $(dest)

run:
		$(dest)
