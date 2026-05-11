#ifndef CARTOON_H
#define CARTOON_H

#include "movie.h"

class Cartoon : public Movie {
protected:
    string studio;
public:
    Cartoon(string title, int duration, string studio);
    void showInfo() override;
};

#endif