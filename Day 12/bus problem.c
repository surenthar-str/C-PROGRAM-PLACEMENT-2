#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
char *BusStops[] = {
    "TH","GA","IC","HA",
    "TE","LU","NI","CA"
    };
int Path[] = {
    800, 600, 750, 900,
    1400, 1200, 1100, 1500
};
int getFare(char Source[], char Destination[]) {
    int sourceIndex = -1;
    int destinationIndex = -1;
    int distance = 0;

    int i;
    for (i = 0; Source[i] != '\0'; i++)
        Source[i] = toupper(Source[i]);
    for (i = 0; Destination[i] != '\0'; i++)
        Destination[i] = toupper(Destination[i]);
    for (i = 0; i < 8; i++) {
        if (strcmp(Source, BusStops[i]) == 0)
            sourceIndex = i;
        if (strcmp(Destination, BusStops[i]) == 0)
            destinationIndex = i;
    }
    if (sourceIndex == -1 ||
        destinationIndex == -1 ||
        sourceIndex == destinationIndex) {
        return -1;
    }
    i = sourceIndex;
    while (i != destinationIndex) {
        distance += Path[i];
        i = (i + 1) % 8;
    }
    return (int)ceil((distance / 1000)* 5);
}
int main() {
    char Source[20], Destination[20];
    int fare;
    scanf("%s", Source);
    scanf("%s", Destination);
    fare = getFare(Source, Destination);
    if (fare == -1)
        printf("INVALID OUTPUT");
    else
        printf("%d.0 INR", fare);
    return 0;
}
