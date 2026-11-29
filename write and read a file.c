#include <stdio.h>

int main() {
    FILE *fp;
    char text[50];

    fp = fopen("data.txt", "w");
    printf("Enter a word to write in file: ");
    scanf("%s", text);
    fprintf(fp, "%s", text);
    fclose(fp);

    fp = fopen("data.txt", "r");
    fscanf(fp, "%s", text);
    printf("Content read from file: %s\n", text);
    fclose(fp);

    return 0;
}
