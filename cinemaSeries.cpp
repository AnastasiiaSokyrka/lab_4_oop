#include "cinemaSeries.h"

CinemaSeries::CinemaSeries(string title, int duration, int explosions, double budget, int part)
: Blockbuster(title, duration, explosions, budget) {
    this->part = part;
}
void CinemaSeries::showInfo () {
    Blockbuster::showInfo();
    cout << "Series entry: Part " << part << endl;
}