#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 5000

// Global arrays
int adj[MAX][MAX];
int inDegree[MAX];
int outDegree[MAX];

void analyzeGraph(int n)
{
    int i, j;

    // Initialize all degrees to zero
    for (i = 0; i < n; i++)
    {
        inDegree[i] = 0;
        outDegree[i] = 0;
    }

    // Generate a random directed graph
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (i == j)
            {
                adj[i][j] = 0;  // No self-loops
            }
            else
            {
                adj[i][j] = rand() % 2;  // Randomly choose 0 or 1
            }
        }
    }

    // Start measuring time (degree calculation only)
    clock_t start = clock();

    // Calculate in-degree and out-degree
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (adj[i][j] == 1)
            {
                outDegree[i]++;
                inDegree[j]++;
            }
        }
    }

    // Calculate the sum of all in-degrees and out-degrees
    long long totalInDegree = 0;
    long long totalOutDegree = 0;

    for (i = 0; i < n; i++)
    {
        totalInDegree += inDegree[i];
        totalOutDegree += outDegree[i];
    }

    // Stop measuring time
    clock_t end = clock();

    double timeTaken = ((double)(end - start) / CLOCKS_PER_SEC) * 1000.0;

    // Display the results
    printf("Vertices (n) = %d\n", n);
    printf("Sum of In-Degrees  = %lld\n", totalInDegree);
    printf("Sum of Out-Degrees = %lld\n", totalOutDegree);

    if (totalInDegree == totalOutDegree)
    {
        printf("Equal? = YES\n");
    }
    else
    {
        printf("Equal? = NO\n");
    }

    printf("Computational Time = %.4f ms\n", timeTaken);
    printf("----------------------------------------\n");
}

int main()
{
    // Set a random seed
    srand((unsigned int)time(NULL));

    // Analyze graphs of different sizes
    analyzeGraph(1000);
    analyzeGraph(2000);
    analyzeGraph(3000);
    analyzeGraph(4000);
    analyzeGraph(5000);

    return 0;
}
