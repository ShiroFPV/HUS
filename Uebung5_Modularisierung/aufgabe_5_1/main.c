#include <stdio.h>
#include <stdlib.h>

#include "messwerte.h"

#define ARRAY_LEN 11

int main(void) {
  float measurementValues[ARRAY_LEN] = {2.2f, 6.3f, 4.2f, 8.4f, 4.1f, 2.2f,
                                        4.6f, 5.1f, 4.3f, 4.8f, 5.0f};

  printMeasurementValues(measurementValues, ARRAY_LEN);

  float average = getAverage(measurementValues, ARRAY_LEN);
  printf("\nMittelwert: %6.3f\n\n", average);

  sortFloatArrayDescending(measurementValues, ARRAY_LEN);
  printMeasurementValues(measurementValues, ARRAY_LEN);

  float median = getMedian(measurementValues, ARRAY_LEN);
  printf("\nMedian: %6.3f\n", median);

  return EXIT_SUCCESS;
}
