#include "Gallery.h"
#include "Artwork.h"
#include "Exhibition.h"
#include <iostream>
#include <iomanip>
using namespace std;

void printObject(Artwork& art) {
  cout << "ID: " << art.id << endl;
  cout << "Title: " << art.title << endl;
  cout << "Artist: " << art.artistName << endl;
  cout << "Medium: " << art.medium << endl;
  cout << "Price: $" << art.price << endl;
}

int main() {
  cout << fixed << setprecision(0);;
  Artwork starryNight("Stary Night", "Vincent van Gogh", 2, "oil painting", 1000000, false);

  Artwork GalleryCopy(starryNight); // Copy constructor
  Artwork artworkForTransfer = move(starryNight);
  Artwork auctionTransfer(artworkForTransfer);
  printObject(GalleryCopy);
  printObject(auctionTransfer);
  printObject(starryNight);

  Artwork theScream("The Scream", "Edvard Munch", 3, "tempera", 1500000);
  return 0;
}
