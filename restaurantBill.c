// Include All Standard Libraries Necessary for Program
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
//  In main, which takes in the number of arguments and what argumentes exactly
int main(int argc, char* argv[]) {
    // If there aren't 3 arguments, terminate the program right then and there
    if (argc != 3) {
        fprintf(stderr, "Two Argments Expected!");
        exit(1);
    }
    // Allocate 16 Bytes of Space for char* meal, and declare price as a float
    // and time as a time_t variable for random number generation
    char* meal = (char*)malloc(16);
    float price;
    time_t t;
    
    // Convert arguments from argv[] from string to float with atof()
    float tax_rate = atof(argv[1]);
    float tip_rate = atof(argv[2]);

    // Generate a number between 0 and 3 using srand()
    srand((unsigned) time(&t));
    int mealNum = rand() % 4;

    // Switch Case block assigning meal and price depending on the
    // random value generated
    switch(mealNum) {
        case 0:
            strcpy(meal, "Salad");
            price = 9.95;
            break;
        case 1:
            strcpy(meal, "Soup");
            price = 4.55;
            break;
        case 2:
            strcpy(meal, "Sandwich");
            price = 13.25;
            break;
        case 3:
            strcpy(meal, "Pizza");
            price = 22.35;
            break;
    }
    
    // Use formula (x / 100) * price to calculate the tax and tip
    float tax = (tax_rate / 100) * price;
    float tip = (tip_rate / 100) * price;
    float total = price + tax + tip;

    // Print Everything but the tip into Stdout
    printf("Meal  | %s\n", meal);
    printf("Price | $%.2f\n", price);
    printf("Tax   | $%.2f\n", tax);
    fprintf(stderr, "Tip   | $%.2f\n", tip);
    printf("Total | $%.2f\n", total);
    return 0;
}
// End of Program

