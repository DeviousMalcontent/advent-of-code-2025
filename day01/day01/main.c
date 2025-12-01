//
//  main.c
//  day01
//
//  Created by Mark on 1/12/2025.
//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char* argv[]) {

    // Character that store the read
    // character
    char ch;

    // Opening file in reading mode
    FILE *fptr = fopen("../../../../../day01/input", "r");

    // Reading file character by character
    while ((ch = fgetc(fptr)) != EOF)
        printf("%c", ch);
        
    // Closing the file
    fclose(fptr);
    return 0;
}

