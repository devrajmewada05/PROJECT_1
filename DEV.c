#include <stdio.h>
#include <stdlib.h>  // for rand()
#include <time.h>    // for time()

int main() {
    // Seed random number generator with current time
    srand(time(0));

    int num = rand();   // generate random number
   //printf("Random number: %d\n", num);

   int randomnuber = (rand() % 100) + 1;
   int no_of_gusses = 0;
   int guessed_number;

   do
   {
    printf("guesse the number:");
    scanf("%d",&guessed_number);
    if(guessed_number>randomnuber){
        printf("Lower number please!\n");
    }
    else if(guessed_number<randomnuber){
        printf("higger number please!\n");
    }
    else 
    {
        printf("congrates!\n");
    }
    no_of_gusses++;

    }
     while (guessed_number != randomnuber);

    {
       printf("you guessed the number in %d guesses",no_of_gusses);
    }
     

   
    return 0;
}
