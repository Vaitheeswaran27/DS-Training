#include <stdlib.h>
int compare(const void *a, const void *b)
{
    int x = *(int *)a;
    int y = *(int *)b;

    return (x > y) - (x < y);
}

long long maximumImportance(int n, int** roads, int roadsSize, int* roadsColSize)
{
    int degree[50000] = {0};

    for(int i = 0; i < roadsSize; i++)
    {
        int a = roads[i][0];
        int b = roads[i][1];

        degree[a]++;
        degree[b]++;
    }

    qsort(degree, n, sizeof(int), compare);

    long long total = 0;

    for(int i = 0; i < n; i++)
    {
        total += (long long)degree[i] * (i + 1);
    }

    return total;
}
