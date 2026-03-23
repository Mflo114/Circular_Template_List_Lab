/*
Name: Marcos Flores
Date: 3/23/2026
Purpose: Preforms the Song class functions which includes displaying song information and playing a song that's chosen
Assignment: Lab Activities: Circular List Template
*/

#include <sstream>
#include "Song.h"


    // Public method to retrieve the title (useful for comparison, if needed)
    std::string Song::getArtist() const {
        return artist;
    }

    // Override toString() from the Media base class.
    std::string Song::toString() const{
        std::stringstream ss;
        ss << "Song: " << title
           << " | Artist: " << artist
           << " | Duration: " << durationSeconds / 60 << "m " << durationSeconds % 60 << "s";
        return ss.str();
    }

    // Override play() to provide Song-specific behavior.
    void Song::play() const {
        std::cout << "🎵 Now playing: " << title << " by " << artist << " 🎵" << std::endl;
    }