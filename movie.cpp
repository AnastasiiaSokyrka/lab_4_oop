#include "movie.h"

Movie::Movie(string title, int duration) {
    this->title = title;
    this->duration = duration;
}
void Movie::play() {
    cout << "Playing movie: " << title << endl;
}
void Movie::showInfo() {
    cout << "Title: " << title << " | Duration: " << duration << "min" << endl;
}