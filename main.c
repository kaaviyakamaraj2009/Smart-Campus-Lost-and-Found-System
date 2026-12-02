#include <stdio.h>
#include <string.h>

struct Item {
    char name[30];
    char location[30];
    char status[20];
};

int main(void) {
    struct Item items[50];
    struct Item *p = items;
    int choice, count = 0, i, found;
    char searchName[30];

    while (1) {
        printf("\n--- SMART CAMPUS LOST & FOUND ---\n");
        printf("1. Add Item\n");
        printf("2. View Items\n");
        printf("3. Search Item\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        getchar();

        switch (choice) {
            case 1:
                if (count >= 50) {
                    printf("Storage is full!\n");
                    break;
                }
                printf("Enter item name: ");
                if (!fgets((p + count)->name, 30, stdin)) return 1;
                (p + count)->name[strcspn((p + count)->name, "\n")] = '\0';
                printf("Enter found/lost location: ");
                if (!fgets((p + count)->location, 30, stdin)) return 1;
                (p + count)->location[strcspn((p + count)->location, "\n")] = '\0';
                printf("Enter status (Lost/Found): ");
                if (!fgets((p + count)->status, 20, stdin)) return 1;
                (p + count)->status[strcspn((p + count)->status, "\n")] = '\0';
                count++;
                printf("Item details added successfully!\n");
                break;
            case 2:
                if (count == 0) {
                    printf("No item details available.\n");
                } else {
                    printf("\n--- ITEM DETAILS ---\n");
                    for (i = 0; i < count; i++) {
                        printf("\nItem: %s", (p + i)->name);
                        printf("\nLocation: %s", (p + i)->location);
                        printf("\nStatus: %s\n", (p + i)->status);
                    }
                }
                break;
            case 3:
                printf("Enter item name to search: ");
                if (!fgets(searchName, 30, stdin)) return 1;
                searchName[strcspn(searchName, "\n")] = '\0';
                found = 0;
                for (i = 0; i < count; i++) {
                    if (strcmp((p + i)->name, searchName) == 0) {
                        printf("\nItem found!\n");
                        printf("Name: %s\n", (p + i)->name);
                        printf("Location: %s\n", (p + i)->location);
                        printf("Status: %s\n", (p + i)->status);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("Item not found.\n");
                break;
            case 4:
                printf("Thank you!\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
