#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    time_t myTime;
    srand(time(&myTime)); // or srand(time(NULL));
    for(int i = 1; i <= 20; i++)
    {
        printf("Your number is: %d\t", (rand() % (10 - 1 + 1) + 1));
        if(i % 5 == 0) printf("\n");
    }

    printf("UNIX Epoch: %i\n",myTime);

    return 0;
}