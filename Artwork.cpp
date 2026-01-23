//contains the declaration of the Artwork class methods
//Implimentation file
#include "Artwork.h"
#include <iostream>


// Constructor implementation to avoid empty fields
Artwork::Artwork(string artTitle, string artistFullName, int artworkId,
                 string artworkMedium, double artworkPrice, bool soldStatus)
{
  title = artTitle;
  artistName = artistFullName;
  id = artworkId;
  medium = artworkMedium;
  price = artworkPrice;
  sold = soldStatus;
}
void Artwork::markAsSold() {
  sold = true;
}

void Artwork::copyArtwork(const Artwork& other) {
  title = other.title;
  artistName = other.artistName;
  id = other.id;
  medium = other.medium;
  price = other.price;
  sold = other.sold;
}
