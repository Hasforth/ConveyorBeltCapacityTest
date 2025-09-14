#include <stdio.h>

float package_weight;
float motors;

int main(void) {
  printf("How many motors are carrying the packages? \n");
  scanf("%f", &motors);
  printf("How many kgs of packages are we expecting? \n");
  scanf("%f", &package_weight);
  float capacity = package_weight / motors;
  if (capacity < 5.6)
    printf("Yes! The conveyor belt can carry the packages!");
  else
    printf("No. The conveyor belt cannot carry the packages.");
  return 0;
}