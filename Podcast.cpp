/*
Name: Marcos Flores
Date: 3/23/2026
Purpose: Does stuff like display podcast information and playing podcast
Assignment: Lab Activities: Circular List Template
*/

#include "Podcast.h"
#include <sstream>
// Override toString() from the Media base class.
std::string Podcast::toString() const{
    std::stringstream ss;
    ss << "Podcast: " << episodeTitle
       << " | Host: " << host
       << " | Ep #: " << episodeNumber;
    return ss.str();
}

// Override play() to provide Podcast-specific behavior.
void Podcast::play() const {
    std::cout << "🎙️ Resuming episode " << episodeNumber << ": " << episodeTitle << " 🎙️" << std::endl;
}

