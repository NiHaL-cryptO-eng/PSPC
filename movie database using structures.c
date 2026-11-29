#include <stdio.h>

struct Movie {
    char title[30];
    char genre[20];
    int year;
    float rating;
};

int main() {
    struct Movie m[10];
    int n;

    printf("Enter number of movies: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details of movie %d:\n", i + 1);
        printf("Title: ");
        scanf("%s", m[i].title);
        printf("Genre: ");
        scanf("%s", m[i].genre);
        printf("Year: ");
        scanf("%d", &m[i].year);
        printf("Rating: ");
        scanf("%f", &m[i].rating);
    }

    printf("\n--- Movie Database ---\n");
    for (int i = 0; i < n; i++) {
        printf("Movie %d: %s | %s | %d | %.1f\n", i + 1, m[i].title, m[i].genre, m[i].year, m[i].rating);
    }

    return 0;
}
