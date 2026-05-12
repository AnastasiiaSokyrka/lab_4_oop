#ifndef MOVIE_H
#define MOVIE_H

#include <string>
#include <iostream>

using namespace std;

class Movie{
protected:
    string title;
    int duration;
public:
    Movie(string title, int duration);
    virtual void play();
    virtual void play(int startMinute);
    virtual void showInfo();
    virtual ~Movie() {}
};

#endif