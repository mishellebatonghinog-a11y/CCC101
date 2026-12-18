#include <stdio.h>
#include <string.h>

// Store each person's name and score using a structure 
struct Batonghinog {
    char name[30];
    int score;
};

// Display the list, find the highest scorer, and search for a name 
int main() {

     // Initialize a list of 3 people with their names and scores 
    struct Batonghinog list[3] = {
        {"Lalantacon", 88},
        {"Tugaya", 92},
        {"Pulot", 79}
    };

    int i;
    int highest = 0;
    char searchName[30];

    // Display each person's name, number of letters, and score 
    for (i = 0; i < 3; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    // Find the person with the highest score 
    for (i = 1; i < 3; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    // Display the top scorer and their score 
    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

     // Ask the user to enter a name to search 
    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);

     // Remove the newline character from the entered name 
    searchName[strcspn(searchName, "\n")] = '\0';

     // Search for the entered name in the list 
    int found = 0;

    for (i = 0; i < 3; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break;
        }
    }

    // Display a message if the name does not exist 
    if (found == 0) {
        printf("%s not found\n", searchName);
    }

    return 0;
}
