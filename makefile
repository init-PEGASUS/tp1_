CXX = g++
CXXFLAGS = -std=c++17 -Wall

SRC = main.cpp \
      Date.cpp Auteur.cpp Livre.cpp Lecteur.cpp Emprunt.cpp Bibliotheque.cpp

OBJ = $(SRC:.cpp=.o)

EXEC = bibliotheque

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(EXEC)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f *.o $(EXEC)
