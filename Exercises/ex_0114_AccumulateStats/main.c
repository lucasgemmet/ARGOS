// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0114_AccumulateStats.h"

int main(void)
{
  int values[] = {1, 2, 3, 4};
  int sum;
  double mean;
  ex_0114_AccumulateStats(values, 4, &sum, &mean);
  printf("%d   %lf",sum,mean);
  return 0;
}
