#include <stdio.h>
#include <string.h>

void insertionSort(char arr[][50], int n) {
    int i, j;
    char key[50];

    for (i = 1; i < n; i++) {
        strcpy(key, arr[i]);
        j = i - 1;

        while (j >= 0 && strcmp(arr[j], key) > 0) {
            strcpy(arr[j + 1], arr[j]);
            j = j - 1;
        }
        strcpy(arr[j + 1], key);
    }
}

int main() {
    char names[][50] = {
        "Pikachu",
        "Vaporeon",
        "Mudkip",
        "Charmander",
        "Magikarp"
    };
    
    int n = sizeof(names) / sizeof(names[0]);

    printf("Original list:\n");
    for (int i = 0; i < n; i++) printf("%s ", names[i]);

    insertionSort(names, n);

    printf("\n\nSorted list:\n");
    for (int i = 0; i < n; i++) printf("%s ", names[i]);
    printf("\n");

    return 0;
}
