#include <stdio.h>
int main() {
    char name[50];
    FILE *file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    while(fgets(name, 50, file) != NULL) {
        printf("%s", name);
    }
    fclose(file);
    return 0;
}