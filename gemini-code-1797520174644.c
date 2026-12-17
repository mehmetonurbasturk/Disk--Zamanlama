#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdbool.h>

void fcfs(int requests[], int n, int head) {
    int total_movement = 0;
    int current = head;

    printf("--- FCFS (First-Come, First-Served) ---\n");
    printf("Sira: %d", current);

    for (int i = 0; i < n; i++) {
        total_movement += abs(requests[i] - current);
        current = requests[i];
        printf(" -> %d", current);
    }

    printf("\nToplam Kafa Hareketi: %d silindir\n\n", total_movement);
}

void sstf(int requests[], int n, int head) {
    int total_movement = 0;
    int current = head;
    bool visited[n];

    for (int i = 0; i < n; i++) {
        visited[i] = false;
    }

    printf("--- SSTF (Shortest Seek Time First) ---\n");
    printf("Sira: %d", current);

    for (int i = 0; i < n; i++) {
        int min_dist = INT_MAX;
        int min_index = -1;

        for (int j = 0; j < n; j++) {
            if (!visited[j]) {
                int dist = abs(requests[j] - current);
                if (dist < min_dist) {
                    min_dist = dist;
                    min_index = j;
                }
            }
        }

        visited[min_index] = true;
        total_movement += min_dist;
        current = requests[min_index];
        printf(" -> %d", current);
    }

    printf("\nToplam Kafa Hareketi: %d silindir\n\n", total_movement);
}

int main() {
    int requests[] = {98, 183, 37, 122, 14, 124, 65, 67};
    int n = sizeof(requests) / sizeof(requests[0]);
    int initial_head = 53;

    printf("Baslangic Kafa Konumu: %d\n", initial_head);
    printf("Istek Kuyrugu: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", requests[i]);
    }
    printf("\n\n");

    fcfs(requests, n, initial_head);
    sstf(requests, n, initial_head);

    return 0;
}