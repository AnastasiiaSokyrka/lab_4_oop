#include "cartoon.h"

Cartoon::Cartoon(string title, int duration, string studio) : Movie(title, duration) {
    this->studio = studio;
}
void Cartoon::showInfo() {
    Movie::showInfo();
    cout << "Type: Animation | Studio: " <<studio << endl;
}