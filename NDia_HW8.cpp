/*
 * Class: CMSC140 CRN 40020
 * Instructor: Professor Tsai
 * Homework 8
 * Description: Reads test scores, validates input, performs sorting and statistical analysis.
 * Due Date: 8/9/2025
 * Platform/Compiler: Visual Studio
 * I pledge that I have completed the programming assignment independently.
   I have not copied the code from a student or any source.
   I have not given my code to any student.
   Print your Name here: Ndeye Dia
*/

#include <iostream>
using namespace std;

// Function prototypes
void displayArray(int array[], int size);
void selectionSort(int array[], int size);
int findMax(int array[], int size);
int findMin(int array[], int size);
double findAvg(int array[], int size);

int main() {
    const int MAX_SCORES = 50;
    int scores[MAX_SCORES];
    int numScores;
    int input;

    cout << "How many scores do you want to enter ? ";
    cin >> numScores;

    while (numScores < 1 || numScores > MAX_SCORES) {
        cout << "Please enter a number between 1 and 50: ";
        cin >> numScores;
    }

    // Input loop with validation
    for (int i = 0; i < numScores; ) {
        cout << "Enter score #" << (i + 1) << ": ";
        cin >> input;

        if (input < 0) {
            cout << "Invalid input. Only positive whole numbers are accepted." << endl;
        }
        else {
            scores[i] = input;
            i++;
        }
    }

    // Display original scores
    cout << "\nOriginal order scores are: ";
    displayArray(scores, numScores);

    // Sort the array in descending order
    selectionSort(scores, numScores);

    // Display sorted scores
    cout << "\nScores ordered high to low: ";
    displayArray(scores, numScores);

    // Output statistics
    cout << "\nHighest score: " << findMax(scores, numScores) << endl;
    cout << "lowest score: " << findMin(scores, numScores) << endl;
    cout << "Average of scores: " << static_cast<int>(findAvg(scores, numScores)) << endl;

    return 0;
}

// Displays array elements on the same line
void displayArray(int array[], int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i];
        if (i < size - 1) cout << " ";
    }
    cout << endl;
}

// Sorts array in descending order using selection sort
void selectionSort(int array[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (array[j] > array[maxIndex]) {
                maxIndex = j;
            }
        }
        // Swap elements
        int temp = array[i];
        array[i] = array[maxIndex];
        array[maxIndex] = temp;
    }
}

// Returns the highest value in the array
int findMax(int array[], int size) {
    int max = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    return max;
}

// Returns the lowest value in the array
int findMin(int array[], int size) {
    int min = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] < min) {
            min = array[i];
        }
    }
    return min;
}

// Returns the average of the array
double findAvg(int array[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }
    return static_cast<double>(sum) / size;
}
