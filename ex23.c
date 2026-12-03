#include <stdio.h>
 
int main()
{
    int arr[50], visited[50] = {0};
    int n, i, j, found = 0;
 
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (visited[i])
            continue;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                if (!visited[i]) {
                    printf("%d ", arr[i]);
                    visited[i] = 1;
                    found = 1;
                }
            }
        }
    }
    if (!found)
        printf("No duplicates found");
    printf("\n");
    return 0;
}
