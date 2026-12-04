#include <stdio.h>

int main(void)
{
    FILE *input;
    FILE *output;
    int grade[5];
    double total = 0.0;

    input = fopen("input.txt", "r");
    if (input == NULL)
        return 1;

    for (int i = 0; i < 5; i++) {
        fscanf(input, "%d", &grade[i]);
        total += grade[i];
    }
    fclose(input);

    output = fopen("output.txt", "w");
    if (output == NULL)
        return 1;

    fprintf(output, "kor eng math science music\n");
    fprintf(output, "%-4d%-4d%-5d%-8d%d\n",
            grade[0], grade[1], grade[2], grade[3], grade[4]);
    fprintf(output, "Average = %.3f\n", total / 5.0);

    fclose(output);

    return 0;
}
