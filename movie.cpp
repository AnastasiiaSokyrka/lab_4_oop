#include "movie.h"

Movie::Movie(string title, int duration) {
    this->title = title;
    this->duration = duration;
}
void Movie::play() {
    cout << "Playing movie: " << title << endl;
}
void Movie::play(int startMinute){
    cout << "Resuming movie: " << title << " from " <<startMinute <<" min." << endl;
}
void Movie::showInfo() {
    cout << "Title: " << title << " | Duration: " << duration << "min" << endl;
}