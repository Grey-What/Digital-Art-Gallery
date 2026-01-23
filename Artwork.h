#ifndef ARTWORK_H
#define ARTWORK_H

#include <string>
using namespace std;

class Artwork {
public:
  std::string title;
  std::string artistName;
  int id;
  std::string medium;
  double price;
  bool sold;

  Artwork(string artTitle, string artistFullName, int artworkId,
          string artworkMedium, double artworkPrice, bool soldStatus = false);
  Artwork() = delete;

  Artwork(const Artwork&);

  Artwork(Artwork&&);

  void markAsSold();
};

#endif