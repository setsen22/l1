#include "myinclude.h"
#include <stdio.h>

void read(int A[], int n)
{
    for (int i = 0; i < n; i++)
        scanf("%d", &A[i]);
}

void print(int A[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", A[i]);

    printf("\n");
}

int max(int A[], int n)
{
    if (n <= 0)
        return 0;

    int largest = A[0];
    for (int i = 1; i < n; i++) {
        if (A[i] > largest)
            largest = A[i];
    }

    return largest;
}

int min(int A[], int n)
{
    if (n <= 0)
        return 0;

    int smallest = A[0];
    for (int i = 1; i < n; i++) {
        if (A[i] < smallest)
            smallest = A[i];
    }

    return smallest;
}

void copy(int A[], int n, int B[])
{
    for (int i = 0; i < n; i++)
        B[i] = A[i];
}

int find(int A[], int n, int x)
{
    for (int i = 0; i < n; i++) {
        if (A[i] == x)
            return i;
    }

    return -1;
}

int make_set(int A[], int n, int B[])
{
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (find(B, count, A[i]) == -1)
            B[count++] = A[i];
    }

    return count;
}

int union_set(int A[], int n, int B[], int m)
{
    for (int i = 0; i < m; i++) {
        if (find(A, n, B[i]) == -1)
            A[n++] = B[i];
    }

    return n;
}

int intersection_set(int A[], int n, int B[], int m, int C[])
{
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (find(B, m, A[i]) != -1 &&
            find(C, count, A[i]) == -1) {
            C[count++] = A[i];
        }
    }

    return count;
}
