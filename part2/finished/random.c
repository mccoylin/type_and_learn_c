/* Random Number Generator */

#include <stdio.h>

#define M4 10000L      // 10 ^^ 4
#define M8 100000000L  // 10 ^^ 8
#define  B 31415621L   // Constant multiplier

long seed;


long LongMult(long p, long q)
{
  long p1, p0, q1, q0;

  p1 = p / M4;
  p0 = p % M4;
  q1 = q / M4;
  q0 = q % M4;
  return (((p0 * q1 + p1 * q0) % M4) *
    M4 + p0 * q0) % M8;
}

void RandomInit(long startingSeed)
{
  seed = startingSeed;
}

long RandomInt(void)
{
  seed = (LongMult(seed, B) + 1) % M8;
  return seed;
}

long RandomRange(long r)
{
  return ((RandomInt() / M4) * r) / M4;
}


int main(void)
{
  clrscr();

  int i;

  puts("\nLinear Congruential Random Number Generator\n");
  RandomInit(1234567L);
  for (i = 0; i < 32; i++)
  {
    printf("%10ld", RandomInt());
  }
  puts("");
  for (i = 0; i < 32; i++)
  {
    printf("%10ld", RandomRange(32768L));
  }

}
