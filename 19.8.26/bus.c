#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
char *BusStops[] = {"TH", "GA", "IC", "HA", "TE", "LU", "NI", "CA"};
int Path[] = {800, 600, 750, 900, 1400, 1200, 1100, 1500};
int n = 8;
int getIndex(char stop[])
{
    for (int i = 0; i < n; i++)
    {
        if (toupper(stop[0]) == BusStops[i][0] &&
            toupper(stop[1]) == BusStops[i][1])
        {
            return i;
        }
    }
    return -1;
}
void getFare(char Source[], char Destination[])
{
    int source = getIndex(Source);
    int destination = getIndex(Destination);
    if (source == -1 || destination == -1 || source == destination)
    {
        printf("INVALID OUTPUT\n");
        return;
    }
    int distance = 0;
    int i = source;
    while (i != destination)
    {
        distance += Path[i];
        i = (i + 1) % n;
    }
    double fare = (distance * 5.0) / 1000.0;
    fare = ceil(fare);
    printf("%.1f INR\n", fare);
}
int main()
{
    char Source[20], Destination[20];
    scanf("%s", Source);
    scanf("%s", Destination);
    getFare(Source, Destination);
    return 0;
}