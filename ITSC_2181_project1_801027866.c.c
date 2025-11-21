#include <stdio.h>
#define MAX_SIZE 100
#define PRINT_LIMIT 100
#include <stdlib.h>
#include <time.h>
#include <math.h>

// Task 1
float findMin(float arr[], int size);
float findMax(float arr[], int size);
float calcAverage(float arr[], int size);
int findIndexof(float arr[], int size, float num);
int countOccurences(float arr[], int size, float num);
void printFirst100(float arr[], int size);
void printMenu();
float roundToTwoDecimals(float num); // Helper function to round to two decimal places

// Task 2
float calculateMedian(float arr[], int size);
float calculateMode(float arr[], int size);
float calculateRange(float arr[], int size);
float calculateStandardDeviation(float arr[], int size, float mean);
float calculateVariance(float arr[], int size, float mean);
void sortArray(float arr[], int size);

int main(void) {
    float arr[MAX_SIZE];
    int size = MAX_SIZE;
    int choice = 0;
    float num = 0.0;

    srand((unsigned int)time(NULL));
    for (int i = 0; i < size; i++) {
        arr[i] = ((float)rand() / (float)(RAND_MAX)) * 100.0;
    }

    do {
        printMenu();
        printf("Enter your choice: ");
        scanf(" %d", &choice);

        if (choice == 1) {
            printf("The minimum value is: %.2f\n", findMin(arr, size));
        } else if (choice == 2) {
            printf("The maximum value is: %.2f\n", findMax(arr, size));
        } else if (choice == 3) {
            printf("The average value is: %.2f\n", calcAverage(arr, size));
        } else if (choice == 4) {
            printf("Enter the number to find its index: ");
            scanf(" %f", &num);
            int index = findIndexof(arr, size, num);
            if (index != -1)
                printf("The index of %.2f is: %d\n", num, index);
            else
                printf("The number %.2f is not in the array.\n", num);
        } else if (choice == 5) {
            printf("Enter the number to count its occurrences: ");
            scanf(" %f", &num);
            printf("The number of occurrences of %.2f is: %d\n", num, countOccurences(arr, size, num));
        } else if (choice == 6) {
            printFirst100(arr, size);
        } else if (choice == 7) {
            printf("The median value is: %.2f\n", calculateMedian(arr, size));
        } else if (choice == 8) {
            printf("The mode value is: %.2f\n", calculateMode(arr, size));
        } else if (choice == 9) {
            printf("The range value is: %.2f\n", calculateRange(arr, size));
        } else if (choice == 10) {
            float mean = calcAverage(arr, size);
            printf("The standard deviation is: %.2f\n", calculateStandardDeviation(arr, size, mean));
        } else if (choice == 11) {
            float mean = calcAverage(arr, size);
            printf("The variance is: %.2f\n", calculateVariance(arr, size, mean));
        } else if (choice == 12) {
            printf("Exiting the program. \n");
            printf("Goodbye! \n");
            break;
        } else {
            printf("Invalid choice. Please try again. \n");
        }
    } while (choice != 12);

    return 0;
}

float findMin(float arr[], int size) {
    float min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

float findMax(float arr[], int size) {
    float max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

float calcAverage(float arr[], int size) {
    float sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

int findIndexof(float arr[], int size, float num) {
  float roundedNum = roundToTwoDecimals(num);  
  for (int i = 0; i < size; i++) {
      if (roundToTwoDecimals(arr[i]) == roundedNum) { 
          return i;
      }
  }
  return -1;

}

int countOccurences(float arr[], int size, float num) {
    int count = 0;
    float roundedNum = roundToTwoDecimals(num);  
    for (int i = 0; i < size; i++) {
        if (roundToTwoDecimals(arr[i]) == roundedNum) {  
            count++;
        }
    }
    return count;
}

void printFirst100(float arr[], int size) {
    for (int i = 0; i < size && i < PRINT_LIMIT; i++) {
        printf("%.2f \n", arr[i]);
    }
}

float roundToTwoDecimals(float num) {
    return roundf(num * 100.0) / 100.0;
}

// Task 2

void sortArray(float arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                float temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

float calculateMedian(float arr[], int size) {
    sortArray(arr, size);
    if (size % 2 != 0) {
        int middleIndex = size / 2;
        return arr[middleIndex];
    } else {
        int middleIndex1 = size / 2;
        int middleIndex2 = (size / 2) - 1;
        return (arr[middleIndex1] + arr[middleIndex2]) / 2;
    }
}

float calculateMode(float arr[], int size) {
    int maxCount = 0;
    float mode = arr[0];
    for (int i = 0; i < size; i++) {
        int count = countOccurences(arr, size, arr[i]);
        if (count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }
    return mode;
}

float calculateRange(float arr[], int size) {
    float max = findMax(arr, size);
    float min = findMin(arr, size);
    return max - min;
}

float calculateStandardDeviation(float arr[], int size, float mean) {
    float diff = 0.0;
    for (int i = 0; i < size; i++) {
        diff += pow(arr[i] - mean, 2);
    }
    return sqrtf(diff / size);
}

float calculateVariance(float arr[], int size, float mean) {
    float diff = 0.0;
    for (int i = 0; i < size; i++) {
        diff += pow(arr[i] - mean, 2);
    }
    return diff / size;
}

// Menu

void printMenu() {
    printf("Welcome to the Data Explorer: Building Essential Data Analysis Tools in C!\n");
    printf("Please select an option from the menu below:\n");
    printf("1. Find the minimum value\n");
    printf("2. Find the maximum value\n");
    printf("3. Calculate the average value\n");
    printf("4. Find the index of a number\n");
    printf("5. Count the occurrences of a number\n");
    printf("6. Print the first 100 values\n");
    printf("7. Calculate the median value\n");
    printf("8. Calculate the mode value\n");
    printf("9. Calculate the range value\n");
    printf("10. Calculate the standard deviation\n");
    printf("11. Calculate the variance\n");
    printf("12. Exit\n");
}
