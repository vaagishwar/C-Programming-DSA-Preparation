#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int marks;
};

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sortdes(struct Student students[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            swap(&students[i],&students[j]);
        }
        printf("\n");
    }
}

int main() {
    struct Student students[10] = {
        {"name1", 1},
        {"name2", 10},
        {"name3", 100},
        {"name4", 2},
        {"name5", 20},
        {"name6", 153},
        {"name7", 256},
        {"name8", 13},
        {"name9", 71},
        {"name10", 31},
    };

    sortdes(students, 10);

    for(int i = 0; i < 10; i++){
        printf("%s with %d marks\n", students[i].name, students[i].marks);
    }

    return 0;
}
