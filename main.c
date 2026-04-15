#include <stdio.h>
#include "functions.h"

int main() {

    int option;

    do {

        printf("\n===== MENU =====\n");
        printf("1. Show Data\n");
        printf("2. Input Data\n");
        printf("3. Edit Data\n");
        printf("4. Delete Data\n");
        printf("5. Search Data\n");
        printf("6. Exit\n");
        printf("Choose option: ");
        scanf("%d", &option);

        switch(option) {

            case 1:
                showData();
                break;

            case 2:
                inputData();
                break;

            case 3:
                editData();
                break;

            case 4:
                deleteData();
                break;

            case 5:
                searchData();
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid option!\n");
        }

    } while(option != 5);

    return 0;
}