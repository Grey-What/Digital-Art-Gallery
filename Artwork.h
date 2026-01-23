#pragma once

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
          string artworkMedium, double artworkPrice, bool soldStatus);
  Artwork() = delete;

  void copyArtwork(const Artwork&);

  void moveArtwork(Artwork&&);

  void markAsSold();
};
