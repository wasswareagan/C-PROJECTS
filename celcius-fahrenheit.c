#include <stdio.h>
#include <stdbool.h>

int main(){

  printf("Celcius to Fahrenheit\n\n");

  char unit;

  printf("Convert to: ");
  scanf("%c", &unit);

  if (unit == 'F' || unit == 'f'){
    printf("Convert from C to F\n\n");

    float celcius = 0;

    printf("Enter degrees Celcius: ");
    scanf("%f", &celcius);

    float soln1 = 9*celcius/5 + 32;

    printf("%.2f˚C gives %.2f˚F\n\n-", celcius, soln1);
  } 

  else if (unit == 'C' || unit == 'c'){
    printf("Convert from F to C\n\n");

    float fahrenheit = 0;

    printf("Enter degrees Fahrenheit: ");
    scanf("%f", &fahrenheit);

    float soln2 = 5*fahrenheit/9 - 160/9;

    printf("%.2f˚F gives %.2f˚C\n\n-",fahrenheit, soln2);
  }

  else {
    printf("Invalid\n");
  }

 return 0; 
}