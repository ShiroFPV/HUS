#include "messwerte.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void swapValues(float floatArray[], int indexOfValue1, int indexOfValue2) {
    float buffer = floatArray[indexOfValue1];
    floatArray[indexOfValue1] = floatArray[indexOfValue2];
    floatArray[indexOfValue2] = buffer;
}

void sortFloatArrayDescending(float floatArray[], int numberOfValuesToSort) {
    int numberOfComparisons = numberOfValuesToSort - 1;
    for (int i = 1; i < numberOfValuesToSort; i++) {
        for (int j = 0; j < numberOfComparisons; j++) {
            if (floatArray[j] < floatArray[j + 1]) {
                swapValues(floatArray, j, j + 1);
            }
        }
        numberOfComparisons--;
    }
}

float getAverage(const float measurementValues[], int len) {
    float sum = 0;
    for (int i = 0; i < len; i++) {
        sum += measurementValues[i];
    }
    return sum / len;
}

void printMeasurementValues(const float measurementValues[], int len) {
    for (int i = 0; i < len; i++) {
        printf("Messwert %i: %2.2f\n", i + 1, measurementValues[i]);
    }
}

float getMedian(const float measurementValues[], int len) {
    float median = 0;
    float *copyOfMeasurementValues = malloc(len * sizeof(float));

    if (copyOfMeasurementValues == NULL) {
        return NAN;
    }

    memcpy(copyOfMeasurementValues, measurementValues, len * sizeof(float));
    sortFloatArrayDescending(copyOfMeasurementValues, len);

    if (len & 1) {
        median = copyOfMeasurementValues[len / 2];
    } else {
        median += copyOfMeasurementValues[len / 2];
        median += copyOfMeasurementValues[(len / 2) - 1];
        median /= 2;
    }

    free(copyOfMeasurementValues);
    return median;
}
