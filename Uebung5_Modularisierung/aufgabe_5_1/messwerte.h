#ifndef MESSWERTE_H
#define MESSWERTE_H

void sortFloatArrayDescending(float floatArray[], int numberOfValuesToSort);
float getAverage(const float measurementValues[], int len);
void printMeasurementValues(const float measurementValues[], int len);
float getMedian(const float measurementValues[], int len);

#endif