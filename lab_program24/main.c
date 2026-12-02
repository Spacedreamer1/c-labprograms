#include <stdio.h>

int main(void) {
    char firstName[50], lastName[50], fullName[105],MAX_SCREEN_WIDTH=20;
    int i = 0, j = 0, length = 0;
    printf("Enter First Name: ");
    scanf("%49s", firstName);
    printf("Enter Last Name: ");
    scanf("%49s", lastName);
    while (firstName[i] != '\0') {
        fullName[length] = firstName[i];
        i++;
        length++;
    }
    fullName[length] = ' ';
    length++;
    while (lastName[j] != '\0') {
        fullName[length] = lastName[j];
        j++;
        length++;
    }
    fullName[length] = '\0';
    printf("\n--- Contact Display ---\n");
    printf("Full Name   : %s\n", fullName);
    printf("Name Length : %d characters\n", length);
    if (length <= MAX_SCREEN_WIDTH) {
        printf("Screen Fit  : FITS on screen (Max %d chars).\n", MAX_SCREEN_WIDTH);
    } else {
        printf("Screen Fit  : EXCEEDS screen width by %d character(s).\n", length - MAX_SCREEN_WIDTH);
    }

    return 0;
}
