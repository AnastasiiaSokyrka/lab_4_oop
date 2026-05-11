#include "actionMovie.h"

ActionMovie::ActionMovie(string title, int duration, int explosions) : Movie(title, duration) {
    this->explosions = explosions;
}
void ActionMovie::play() {
    cout << "Action! Movie '"<< title << " ' features " << explosions << " explosions!" << endl;
}
void ActionMovie::showInfo() {
    Movie::showInfo();
    cout << "Explosion cout: " << explosions << endl;
}