#include <iostream>
#include "movie.h"
#include "cartoon.h"
#include "actionMovie.h"
#include "blockbuster.h"
#include "cinemaSeries.h"

using namespace std;

int main() {
    Movie* movie = new Movie("Inception", 148);
    Cartoon* cartoon = new Cartoon("Shrek", 90, "DreamWorks");
    ActionMovie* action = new ActionMovie("John Wick", 101, 50);
    Blockbuster* blockbuster = new Blockbuster("Avatar", 162, 120, 237.0);
    CinemaSeries* series = new CinemaSeries("Dune", 155, 30, 165.0, 2);

    Movie* cinemaList[5] = {movie, cartoon, action, blockbuster, series};

    cout << "Cinema catalog (Polymorphism Check)" << endl << endl;
   
    movie->play(30);
    cout << "----------------------------------------------------" << endl;

    for (int i = 0; i < 5; i++) {
        cinemaList[i]->showInfo();
        cinemaList[i]->play();
        cout << "----------------------------------------------------" << endl;
    }

    for (int i = 0; i < 5; i++) {
        delete cinemaList[i];
    }

    return 0;
}