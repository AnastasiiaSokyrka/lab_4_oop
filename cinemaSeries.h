#ifndef CINEMA_SERIES_H
#define CINEMA_SERIES_H

#include "blockbuster.h" 

class CinemaSeries : public Blockbuster {
private:
    int part;
public:
    CinemaSeries(string title, int duration, int explosions, double budget, int part);
    void showInfo() override;
};

#endif