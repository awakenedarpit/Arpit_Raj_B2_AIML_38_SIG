#include <math.h>
#include <stdio.h>

int main() {
  float p, r, t, amount, ci;

  printf("Enter principal amount: ");
  scanf("%f", &p);

  printf("Enter rate: ");
  scanf("%f", &r);

  printf("Enter time: ");
  scanf("%f", &t);

  amount = p * pow((1 + r / 100), t);

  ci = amount - p;

  printf("Compound Interest = %.2f", ci);

  return 0;
}