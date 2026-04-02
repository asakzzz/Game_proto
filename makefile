SRCS = main.cpp player.cpp

LIBS = 	-lsfml-graphics -lsfml-window -lsfml-system

all : 
		g++ $(SRCS) -o my_game $(LIBS)

run : 
		./my_game

clean : 
		rm -f my_game


# need to put all the cpp files in the SRCS var so the makefile/compiler reads all of them
# before launching all the compiler