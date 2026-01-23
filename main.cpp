#include "Gallery.h"
#include "Artwork.h"
#include "Exhibition.h"
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  cout << fixed << setprecision(0);
  Artwork Sunflowers("Sunflowers", "Vincent van Gogh", 1, "oil painting", 1200000, false);

  cout << "ID: " << Sunflowers.id << ", ";
  cout << "Title: " << Sunflowers.title << ", ";
  cout << "Artist: " << Sunflowers.artistName << ", ";
  cout << "Medium: " << Sunflowers.medium << ", ";
  cout << "Price: $" << Sunflowers.price << "\n";


  return 0;
}
