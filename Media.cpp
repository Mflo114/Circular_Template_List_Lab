/*
Name: Marcos Flores
Date: 3/23/2026
Purpose: Implements getting and setting stuff like the title and duration for the media base class
Assignment: Lab Activities: Circular List Template
*/

#include "Media.h"

// === 1. Base Media Type (for Polymorphism) ===


    // Common accessor
    std::string Media::getTitle() const { return title; }
    void Media::setTitle(const std::string& t) { title = t; }
    int Media::getDuration() const { return durationSeconds; }
    void Media::setDuration(int d) { durationSeconds = d; }