/* 
Name: Vincent Mutua 
Reg: CT100/G/26230/25
Des: A program that reads a list of integers from a file 
*/

#include <stdio.h>

int main() {
    FILE *infile, *outfile;
    int numbers[10];
    int sum = 0;
    float average;
    int i;
    char ch;

    
    infile = fopen("input.txt", "w");
    if (infile == NULL) {
        printf("Error opening input.txt\n");
        return 1;
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
        fprintf(infile, "%d\n", numbers[i]);
    }
    fclose(infile);

    infile = fopen("input.txt", "r");
    if (infile == NULL) {
        printf("Error reading input.txt\n");
        return 1;
    }

    sum = 0;
    for (i = 0; i < 10; i++) {
        fscanf(infile, "%d", &numbers[i]);
        sum += numbers[i];
    }
    fclose(infile);

    average = (float)sum / 10;

    outfile = fopen("output.txt", "w");
    if (outfile == NULL) {
        printf("Error creating output.txt\n");
        return 1;
    }

    fprintf(outfile, "Sum = %d\n", sum);
    fprintf(outfile, "Average = %.2f\n", average);
    fclose(outfile);

    printf("\nContents of input.txt:\n");
    infile = fopen("input.txt", "r");
    if (infile != NULL) {
        while ((ch = fgetc(infile)) != EOF)
            putchar(ch);
        fclose(infile);
    }

    printf("\nContents of output.txt:\n");
    outfile = fopen("output.txt", "r");
    if (outfile != NULL) {
        while ((ch = fgetc(outfile)) != EOF)
            putchar(ch);
        fclose(outfile);
    }

    return 0;
}