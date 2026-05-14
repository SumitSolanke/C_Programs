#include <stdio.h>
#include <stdbool.h>
#include <math.h> // Include math library for fabs function

#define N 4 // Number of pages

void calculatePageRank(float adjacencyMatrix[N][N], float dampingFactor, int maxIterations, float tolerance, float *pageRank) {
    float newPageRank[N], oldPageRank[N];
    float dampingTerm = (1.0 - dampingFactor) / N;
    //printf("%f ",dampingTerm);
    bool converged = false;
    int i, j, iteration;

    // Initialize page ranks
    for (i = 0; i < N; i++) {
        pageRank[i] = 1.0 / N;
    }

    // Calculate outbound links for each page
    float outboundLinks[N];
    for (i = 0; i < N; i++) {
        outboundLinks[i] = 0;
        for (j = 0; j < N; j++) {
            if (adjacencyMatrix[i][j] == 1) {
                outboundLinks[i]++;
            }
        }
    }

    // Main PageRank calculation loop
    for (iteration = 0; iteration < maxIterations && !converged; iteration++) {
        // Save old page ranks
        for (i = 0; i < N; i++) {
            oldPageRank[i] = pageRank[i];
            printf("%f ",oldPageRank[1]);
        }

        // Calculate new page ranks
        for (i = 0; i < N; i++) {
            newPageRank[i] = 0.0;
            for (j = 0; j < N; j++) {
                if (adjacencyMatrix[j][i] == 1) {
                    newPageRank[i] += oldPageRank[j] / (float)outboundLinks[j];
                }
            }
            newPageRank[i] = dampingTerm + dampingFactor * newPageRank[i];
            printf("%f ",newPageRank[i]);
        }

        // Check for convergence
        converged = true;
        for (i = 0; i < N; i++) {
            if (fabs(newPageRank[i] - oldPageRank[i]) > tolerance) {
                converged = false;
                break;
            }
        }

        // Update page ranks
        for (i = 0; i < N; i++) {
            pageRank[i] = newPageRank[i];
        }
        printf("recursion\n");
    }
}

int main() {
    float adjacencyMatrix[N][N] = {
        {0, 1, 1, 0},
        {1, 0, 0, 1},
        {0, 0, 0, 1},
        {0, 1, 1, 0}
    };
    float pageRank[N];
    float dampingFactor = 0.85; // Typical damping factor used in PageRank
    int maxIterations = 100; // Maximum number of iterations
    float tolerance = 0.0001; // Convergence tolerance

    calculatePageRank(adjacencyMatrix, dampingFactor, maxIterations, tolerance, pageRank);

    // Print page ranks
    printf("Page Ranks:\n");
    for (int i = 0; i < N; i++) {
        printf("Page %d: %f\n", i+1, pageRank[i]);
    }

    return 0;
}
