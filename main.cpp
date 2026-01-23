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
  cout << fixed << setprecision(0);
  Gallery gallery;
  Artwork sunflowers("Sunflowers", "Vincent van Gogh", 1, "oil painting", 2000000, false);
  Artwork starryNight("Stary Night", "Vincent van Gogh", 2, "oil painting", 1000000, false);

  Artwork GalleryCopy(starryNight); // Copy constructor
  Artwork artworkForTransfer = move(starryNight);
  Artwork auctionTransfer(artworkForTransfer);
  printObject(GalleryCopy);
  printObject(auctionTransfer);
  printObject(starryNight);

  Artwork theScream("The Scream", "Edvard Munch", 3, "tempera", 1500000);
  Artwork digitalDream("Digital Dream", "Alice Doe", 4, "digital", 5000);
  gallery.addArtwork(move(sunflowers));
  gallery.addArtwork(move(theScream));
  gallery.addArtwork(move(digitalDream));

  gallery.displayGallery();

  Exhibition exhibition;
  exhibition.addToExhibition(&gallery.artworks[0]);
  exhibition.addToExhibition(&gallery.artworks[2]);
  cout << "\nExhibition Artworks:\n";
  exhibition.showExhibition();

  cout << "\nSelling Artwork with ID 4...\n";
  gallery.sellArtwork(4);

  cout << "\nUpdated Gallery:\n";
  gallery.displayGallery();


  return 0;
}
