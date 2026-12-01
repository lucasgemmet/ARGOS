// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0188_ReverseArrayPtr.h"

int main(void)
{
  int source[] = {1, 2, 3, 4, 5};
  int destination[5];
  ex_0188_ReverseArrayPtr(source, destination, 5);
  for(int i = 0; i<5;++i)
  {
    printf("%d\n",destination[i]);
  }
  return 0;
}
