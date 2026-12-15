// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0215_ApplyCallback.h"

void print_position(int position)
{
  printf("event at %d\n", position);
}
int main(void)
{
  int events[] = {5, 5, 5};
  int calls = ex_0215_ApplyCallback(events, 3, 5, NULL);
  printf("\n%d",calls);
  return 0;
}
