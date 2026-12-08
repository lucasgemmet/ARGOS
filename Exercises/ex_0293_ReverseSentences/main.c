// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0293_ReverseSentences.h"

int main(void)
{
  const char *sentences[] = {"One.", "Two.", "Three.", "Four."};
ex_0293_ReverseSentences(sentences, 4);


  printf("%s",*sentences);
  return 0;
}
