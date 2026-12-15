#include <stdio.h>
#include <stdbool.h>

int main(){

  printf("Positive or Negative\n\n");

  int x = 0;

  printf("Enter Number: ");
  scanf("%d", &x);

  bool isPos = x != '-' ;

  if (isPos)
  {
    printf("%d, is Positive\n", x);
  }
  else {
    printf("%d, is Negative\n", x);
  }
  

  return 0;
}