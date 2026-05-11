#ifndef ACTION_MOVIE_H
#define ACTION_MOVIE_H

#include "movie.h"

class ActionMovie : public Movie {
protected:
    int explosions;
public:
    ActionMovie(string title, int suration, int explosions);
    void play() override;
    void showInfo() override;
};

#endif