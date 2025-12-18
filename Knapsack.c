#include <stdio.h>

void greedyKnapsack(int n, float m, float profit[], float weight[]) {
    float x[n];  
    float tp = 0;  
    float U = m;  

    for (int i = 0; i < n; i++)  
        x[i] = 0.0;

    for (int i = 0; i < n; i++) {
        if (weight[i] > U)
            break;
        else {
            x[i] = 1.0;
            tp = tp + profit[i];
            U = U - weight[i];
        }
    }

    if (U > 0) {
        for (int i = 0; i < n; i++) {
            if (x[i] == 0.0) {
                x[i] = U / weight[i];
                tp = tp + (x[i] * profit[i]);
                break;
            }
        }
    }

    printf("Selected fractions of items: ");
    for (int i = 0; i < n; i++)
        printf("%.2f ", x[i]);

    printf("\nTotal profit: %.2f\n", tp);
}

int main() {
    int n = 3;  
    float m = 50;  
    float profit[] = {60, 100, 120};  
    float weight[] = {10, 20, 30};  

    greedyKnapsack(n, m, profit, weight);

    return 0;
}