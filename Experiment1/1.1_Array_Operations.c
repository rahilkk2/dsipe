#include <stdio.h>

int main() {
    int arr[100], n = 0;
    int choice, pos, value, key;
    int i, found, low, high, mid;

    while (1) {
        printf("\n----- ARRAY OPERATIONS MENU -----\n");
        printf("1. Create Array\n");
        printf("2. Display Array\n");
        printf("3. Insert Element\n");
        printf("4. Delete Element\n");
        printf("5. Linear Search\n");
        printf("6. Binary Search\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("Enter number of elements: ");
            scanf("%d", &n);

            printf("Enter %d elements:\n", n);
            for (i = 0; i < n; i++) {
                printf("Element %d: ", i + 1);
                scanf("%d", &arr[i]);
            }
            break;

        case 2:
            if (n == 0) {
                printf("Array is empty!\n");
            } else {
             printf("Array elements are: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
            }
            break;

        case 3:
            if (n == 100) {
                printf("Array is full!\n");
                break;
            }

            printf("Enter position (1 to %d): ", n + 1);
            scanf("%d", &pos);

            if (pos < 1 || pos > n + 1) {
                printf("Invalid position!\n");
                break;
            }

            printf("Enter value: ");
            scanf("%d", &value);

            for (i = n; i >= pos; i--) {
                arr[i] = arr[i - 1];
            }

            arr[pos - 1] = value;
            n++;

            printf("Element inserted successfully!\n");
            break;

        case 4:
            if (n == 0) {
                printf("Array is empty!\n");
                break;
            }

            printf("Enter position to delete (1 to %d): ", n);
            scanf("%d", &pos);

            if (pos < 1 || pos > n) {
                printf("Invalid position!\n");
                break;
            }

            for (i = pos - 1; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }

            n--;
            printf("Element deleted successfully!\n");
            break;

        case 5:
            if (n == 0) {
                printf("Array is empty!\n");
                break;
            }

            printf("Enter element to search: ");
            scanf("%d", &key);

            found = 0;
            for (i = 0; i < n; i++) {
                if (arr[i] == key) {
                    printf("Found at position %d\n", i + 1);
                    found = 1;
                    break;
                }
            }

            if (!found)
                printf("Not found\n");

            break;

        case 6:
            if (n == 0) {
                printf("Array is empty!\n");
                break;
            }

            printf("Enter element to search: ");
            scanf("%d", &key);

            low = 0;
            high = n - 1;
            found = 0;

            while (low <= high) {
                mid = (low + high) / 2;

                if (arr[mid] == key) {
                    printf("Found at position %d\n", mid + 1);
                    found = 1;
                    break;
                }
                else if (arr[mid] < key) {
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }

            if (!found)
                printf("Not found\n");

            break;

        case 7:
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
