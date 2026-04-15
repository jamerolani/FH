#include <stdio.h>
#include <string.h>
#include "functions.h"

// ================= SHOW DATA =================
void showData() {

    FILE *fp;
    int id;
    char name[50];

    fp = fopen("students.txt", "r");

    if(fp == NULL) {
        printf("No data found.\n");
        return;
    }

    printf("\n--- Stored Data ---\n");

    while(fscanf(fp, "%d %s", &id, name ) != EOF) {
        printf(" ID: %d | Name: %s\n ", id , name );
    }

    fclose(fp);
}

// ================= INPUT DATA =================
void inputData() {

    FILE *fp;
    int id;
    char name[50];
    char choice;

    fp = fopen("students.txt", "a");

    if(fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    do {
        printf("Enter ID Number: ");
        scanf("%d", &id);

        printf("Enter name: ");
        scanf("%s", name);

        fprintf(fp, "%d %s\n",id, name);

        printf("Add more? (Y/N): ");
        scanf(" %c", &choice);

    } while(choice == 'Y' || choice == 'y');

    fclose(fp);
    printf("Data saved!\n");
}

// ================= EDIT DATA =================
void editData() {

    FILE *fp, *temp;
    int id, targetID;
    char name[50];
    int found = 0;

    fp = fopen("students.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL) {
        printf("No data found.\n");
        return;
    }

    printf("Enter ID to edit: ");
    scanf("%d", &targetID);

    while(fscanf(fp, "%d %s",&id, name) != EOF) {

        if(id == targetID){
            printf("Enter new name: ");
            scanf("%s",name);
            fprintf(temp, "%d %s\n", id, name);
            found = 1;
        }else{
            fprintf(temp, "%d %s\n", id, name);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found)
        printf("Data updated successfully!\n");
    else
        printf("Name not found!\n");
}

// ================= DELETE DATA =================
void deleteData() {

    FILE *fp, *temp;
    char name[50], target[50];
    int found = 0;

    fp = fopen("students.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL) {
        printf("No data found.\n");
        return;
    }

    printf("Enter name to delete: ");
    scanf("%s", target);

    while(fscanf(fp, "%s", name) != EOF) {

        if(strcmp(name, target) != 0) {
            fprintf(temp, "%s\n", name);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found)
        printf("Data deleted successfully!\n");
    else
        printf("Name not found!\n");
}
//==============================SEARCH DATA====================================
void searchData(){
    FILE *fp;
    int id, searchID;
    char name[50];
    int found = 0;

    fp = fopen("students.txt", "r");

    if (fp == NULL){
        printf("No data found!\n");
        return;
    }

    printf("Enter ID to search: ");
    scanf("%d", &searchID);

    while(fscanf(fp, "%d %s",&id, name) != EOF){

        if(id = searchID){
            printf("\nRecord Found!\n");
            printf("ID: %d | Name: %s\n", &id, name);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("Record not found!\n");
    }
    fclose(fp);
}