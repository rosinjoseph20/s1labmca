#include <stdio.h>

int main()
{
    int i, n;

    printf("Enter the number of elements in Universal Set: ");
    scanf("%d", &n);

    int U[n], A[n], B[n];
    int uni[n], ints[n], diffA[n], diffB[n], compA[n], compB[n];

    // Input Universal Set
    printf("\nEnter the elements of Universal Set:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &U[i]);
    }

    // Input bit representation of Set A
    printf("\nEnter the bit representation of Set A (0 or 1):\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    // Input bit representation of Set B
    printf("\nEnter the bit representation of Set B (0 or 1):\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &B[i]);
    }

    // Display Universal Set
    printf("\nUNIVERSAL SET = {");
    for(i = 0; i < n; i++)
    {
        printf("%d", U[i]);
        if(i < n - 1)
            printf(", ");
    }
    printf("}\n");

    // Display Set A
    printf("\nSET A = {");
    for(i = 0; i < n; i++)
    {
        if(A[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    // Display Set B
    printf("\nSET B = {");
    for(i = 0; i < n; i++)
    {
        if(B[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    // Union
    printf("\nUnion of A and B in bit representation = ");
    for(i = 0; i < n; i++)
    {
        uni[i] = A[i] | B[i];
        printf("%d", uni[i]);
    }

    printf("\nUNION = {");
    for(i = 0; i < n; i++)
    {
        if(uni[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    // Intersection
    printf("\nIntersection of A and B in bit representation = ");
    for(i = 0; i < n; i++)
    {
        ints[i] = A[i] & B[i];
        printf("%d", ints[i]);
    }

    printf("\nINTERSECTION = {");
    for(i = 0; i < n; i++)
    {
        if(ints[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    // Complement of A
    printf("\nComplement of A in bit representation = ");
    for(i = 0; i < n; i++)
    {
        compA[i] = 1 - A[i];
        printf("%d", compA[i]);
    }

    printf("\nA COMPLEMENT = {");
    for(i = 0; i < n; i++)
    {
        if(compA[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    // Complement of B
    printf("\nComplement of B in bit representation = ");
    for(i = 0; i < n; i++)
    {
        compB[i] = 1 - B[i];
        printf("%d", compB[i]);
    }

    printf("\nB COMPLEMENT = {");
    for(i = 0; i < n; i++)
    {
        if(compB[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    // Difference A - B
    printf("\nDifference A-B in bit representation = ");
    for(i = 0; i < n; i++)
    {
        diffA[i] = A[i] & compB[i];
        printf("%d", diffA[i]);
    }

    printf("\nA-B = {");
    for(i = 0; i < n; i++)
    {
        if(diffA[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    // Difference B - A
    printf("\nDifference B-A in bit representation = ");
    for(i = 0; i < n; i++)
    {
        diffB[i] = B[i] & compA[i];
        printf("%d", diffB[i]);
    }

    printf("\nB-A = {");
    for(i = 0; i < n; i++)
    {
        if(diffB[i] == 1)
        {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");

    return 0;
}

