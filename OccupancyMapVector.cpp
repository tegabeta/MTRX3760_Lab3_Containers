// OccupancyMap_Vector.cpp
//
// Vector class for an occupancy map
//
// Initial revision: 500505234, 2023

#include "OccupancyMapVector.h"

#include <iostream>
#include <string>
#include <utility>        // std::pair
#include <vector>
#include <chrono>         // for measuring duration of function call
#include <fstream>        // ifstream

//----------------------------------------------------------------------------------------------------------
// Vector class for an occupancy map
std::string COccupancyMapVector::GetNameOfApproach()
{
    return "Vector-Based Approach";
};

void COccupancyMapVector::AddOccupiedLocation(std::pair<int,int> aLocation)
{
    // Add the occupied location to the vector
    mOccupiedLocations.push_back( aLocation ); 
};

bool COccupancyMapVector::CheckIsOccupied( std::pair<int,int> aLocation )
{   

};

