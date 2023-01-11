#include <iostream>

using namespace std;

void InsertionSort(int array[], int size) {
    int j;
    int tmp;
    for (int i = 0; i < size - 1; ++i) {
        j = i + 1;
        tmp = array[j];
        while (j > 0 && tmp < array[j - 1]) {
            array[j] = array[j - 1];
            j--;
        }
        array[j] = tmp;
    }

    for (int i = 0; i < size; ++i) {
        cout << array[i] << endl;
    }
}

void BubbleSort(int *array, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] < array[j + 1]) {
                int tmp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = tmp;
            }
        }
    }
    for (int i = 0; i < size; ++i) {
        cout << array[i] << endl;
    }
}

float sin(float x) {
    float S = 0;
    float i = 1;
    float T = x;
    while (abs(T) > 0.0001) {
        S = S + T;
        i = i + 2;
        T = T * -(x * x) / ((i - 1) * i);

    }
    return S;
}

int main() {
    int pole[10] = {5, 3, 2, 7, 1, 4, 6, 0, 8, 9};
    InsertionSort(pole, 10);
    //BubbleSort(pole, 10);
    //cout<<sin(1);
    return 0;
}
