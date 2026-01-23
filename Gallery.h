#ifndef GALLERY_H
#define GALLERY_H

#include "Artwork.h"
#include <vector>

class Gallery {
public:
  std::vector<Artwork> artworks;

  void addArtwork(Artwork&& art);
  void sellArtwork(int id);
  void displayGallery() const;

  Gallery() = default;
  Gallery(const Gallery&) = delete;
};

#endif