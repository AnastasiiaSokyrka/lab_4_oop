#ifndef BLOCKBUSTER_H
#define BLOCKBUSTER_H

#include "actionMovie.h"

class Blockbuster : public ActionMovie {
protected:
    double budget;
public:
    Blockbuster(string title, int duration, int explosions, double bidget);
    void showInfo() override;
};

#endif