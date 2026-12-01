#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *file = fopen("2026/day01/input.txt", "r");

    if(file == NULL){
        printf("File didn't open");
        return EXIT_FAILURE;
    }

    // index of array represents the number
    // value of the index represent the frequency it occurs
    int numberList[1000] = {0};
    int number;

    while(1) {
        int fileStatus = fscanf(file, "%d", &number);

        if (fileStatus != 1) {
            break;
        }
        
        // increase count each number occurs in the file
        numberList[number]++;
    }

    fclose(file);

    long long result = 1;

    // run puter loop 3 times to get top 3 numbers
    for (int i = 0; i < 3; i++) {
        int mostFrequentNumber = -1;
        int mostFrequentCount = 0;

        // loop through each index of array comparing frequency, set the highest count and its number
        for (int j = 0; j < 1000; j++) {
            if (numberList[j] > mostFrequentCount) {
                mostFrequentCount = numberList[j];
                mostFrequentNumber = j;
            }
        }
        
        // multiple running tally for result
        result = result * mostFrequentNumber;

        printf("Most frequnt number: %d, Times it occurs: %d\n", mostFrequentNumber, mostFrequentCount);

        // set current highest number's frequency to 0 so it's not considered in next iteration
        numberList[mostFrequentNumber] = 0;
    }

    printf("Result: %lld\n", result);

    return EXIT_SUCCESS;
}
