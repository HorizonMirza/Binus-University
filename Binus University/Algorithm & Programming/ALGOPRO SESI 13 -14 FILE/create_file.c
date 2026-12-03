#include <stdio.h>

// Structure representing a temperature record
struct TemperatureRecord {
    char cityName[2000];        // Name of the city
    double temperature;         // Temperature value
    char temperatureFormat;     // Format of the temperature ('C' for Celsius)
    double convertedTemperature; // Converted temperature value (if in Celsius, converted to Fahrenheit)
};

// Function to sort temperature records
void sortTemperatureRecords(struct TemperatureRecord data[200], int size) {
    // Bubble sort algorithm to sort temperature records
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            // Sorting based on temperature and city names
            if (data[j].convertedTemperature > data[j + 1].convertedTemperature) {
                struct TemperatureRecord temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            } else if (data[j].convertedTemperature == data[j + 1].convertedTemperature) {
                int counter = 0;
                while (1) {
                    if (data[j].cityName[counter] == data[j + 1].cityName[counter])
                        counter++;
                    else
                        break;
                }
                if (data[j].cityName[counter] > data[j + 1].cityName[counter]) {
                    struct TemperatureRecord temp = data[j];
                    data[j] = data[j + 1];
                    data[j + 1] = temp;
                }
            }
        }
    }
}

// Main function
int main() {
    FILE *file;
    file = fopen("testdata.in", "r");

    int numOfRecords = 0;
    struct TemperatureRecord temperatureRecords[200];

    // Reading temperature records from the file
    while (!feof(file)) {
        fscanf(file, "%[^#]#%lf#%c\n", temperatureRecords[numOfRecords].cityName,
               &temperatureRecords[numOfRecords].temperature, &temperatureRecords[numOfRecords].temperatureFormat);

        // Converting Celsius temperatures to Fahrenheit if required
        if (temperatureRecords[numOfRecords].temperatureFormat == 'C') {
            temperatureRecords[numOfRecords].convertedTemperature =
                (temperatureRecords[numOfRecords].temperature * 9.0 / 5.0) + 32;
        } else {
            temperatureRecords[numOfRecords].convertedTemperature = temperatureRecords[numOfRecords].temperature;
        }
        numOfRecords++;
    }

    // Sorting the temperature records
    sortTemperatureRecords(temperatureRecords, numOfRecords);

    // Displaying sorted temperature records
    for (int i = 0; i < numOfRecords; i++) {
        printf("%s is %.2lf%c\n", temperatureRecords[i].cityName, temperatureRecords[i].temperature,
               temperatureRecords[i].temperatureFormat);
    }

    fclose(file);
    return 0;
}