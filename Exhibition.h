#pragma once

#include "Artwork.h"
#include <vector>

class Exhibition {
public:
  std::vector<Artwork*> featuredArtworks;

  Exhibition() = default;
  void addToExhibition(Artwork* art);
  void showExhibition() const;
  Exhibition(const Exhibition&) = delete;
};