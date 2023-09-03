
//---Includes------------------------------------------------------------------
#include "OccupancyMapVector.h"
#include <iostream>

//---Main Function-------------------------------------------------------------
int main()
{
  // Create instances of set approach
  COccupancyMapVector vectorApproach;

  // Evaluate the Set-Based Approach
  vectorApproach.EvalPerformance("ExampleObservations_Small.txt", "ExampleNotObserved_Small.txt");

  return 0;
}

