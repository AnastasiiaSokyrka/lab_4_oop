#include "blockbuster.h"

Blockbuster::Blockbuster(string title, int duration, int explosions, double budget) : ActionMovie(title, duration, explosions) {
    this->budget = budget;
}
void Blockbuster::showInfo() {
    ActionMovie::showInfo();
    cout << "Classification: Blockbuster | Budget: $" << budget << "M" << endl;
}