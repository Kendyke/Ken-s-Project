#include <stdio.h>

void inputMarks(int marks[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter mark for student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
}


float calculateAverage(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return (float)sum / n;
}


int findHighest(int marks[], int n) {
    int high = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > high)
            high = marks[i];
    }
    return high;
}


int findLowest(int marks[], int n) {
    int low = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < low)
            low = marks[i];
    }
    return low;
}

int main() {
    int n;

    
    printf("Enter number of students: ");
    scanf("%d", &n);

    
    int marks[n];

    
    inputMarks(marks, n);

    
    printf("\nMarks entered:\n");
    for (int i = 0; i < n; i++) {
        printf("Student %d: %d\n", i + 1, marks[i]);
    }

    
    printf("\nAverage mark: %.2f\n", calculateAverage(marks, n));
    printf("Highest mark: %d\n", findHighest(marks, n));
    printf("Lowest mark: %d\n", findLowest(marks, n));

//KEN_ZULU

    return 0;
}
