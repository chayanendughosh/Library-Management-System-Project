#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
#include <alloc.h>

/* Structure definition for student book record */
struct student {
    int book_id;
    char book_name[100];
    char auth_name[100];
    char publication[100];
    char edition[50];
    char date_issue[15];
    char isbn_no[20];
    struct student *next;
};

typedef struct student Student;
Student *head = NULL;

/* Function prototypes */
void create();
void display();
void insertFirst();
void insertLast();
void insertMiddle();
void deleteFirst();
void deleteLast();
void deleteMiddle();
void modifyRecord();
void searchById();
void searchByName();
int countNodes();
void clearScreen();
void pauseScreen();

/* Main function */
void main() {
    int choice;
    
    clrscr();
    printf("\n========================================");
    printf("\n LIBRARY MANAGEMENT SYSTEM - S03(2025)");
    printf("\n========================================\n");
    pauseScreen();
    
    while(1) {
        clearScreen();
        printf("\n========== MENU ==========");
        printf("\n1.  Create");
        printf("\n2.  Display (Search)");
        printf("\n3.  Insert at First");
        printf("\n4.  Insert at Last");
        printf("\n5.  Insert in Middle");
        printf("\n6.  Delete from First");
        printf("\n7.  Delete from Last");
        printf("\n8.  Delete from Middle");
        printf("\n9.  Modify Record");
        printf("\n10. Search by Book ID");
        printf("\n11. Search by Book Name");
        printf("\n12. Exit");
        printf("\n==========================");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: insertFirst(); break;
            case 4: insertLast(); break;
            case 5: insertMiddle(); break;
            case 6: deleteFirst(); break;
            case 7: deleteLast(); break;
            case 8: deleteMiddle(); break;
            case 9: modifyRecord(); break;
            case 10: searchById(); break;
            case 11: searchByName(); break;
            case 12: 
                clearScreen();
                printf("\nThank you for using Library Management System!");
                printf("\nProject by Batch S03(2025)\n");
                getch();
                exit(0);
            default: 
                printf("\nInvalid choice! Please try again.");
                pauseScreen();
        }
    }
}

/* Function to clear screen */
void clearScreen() {
    clrscr();
}

/* Function to pause screen */
void pauseScreen() {
    printf("\nPress any key to continue...");
    getch();
}

/* Function to create the first node */
void create() {
    Student *newNode;
    
    clearScreen();
    newNode = (Student*)malloc(sizeof(Student));
    
    if(newNode == NULL) {
        printf("\nMemory allocation failed!");
        pauseScreen();
        return;
    }
    
    printf("\n--- Create New Book Record ---");
    printf("\nEnter Book ID: ");
    scanf("%d", &newNode->book_id);
    fflush(stdin);
    
    printf("Enter Book Name: ");
    gets(newNode->book_name);
    
    printf("Enter Author Name: ");
    gets(newNode->auth_name);
    
    printf("Enter Publication: ");
    gets(newNode->publication);
    
    printf("Enter Edition: ");
    gets(newNode->edition);
    
    printf("Enter Date of Issue (DD/MM/YYYY): ");
    gets(newNode->date_issue);
    
    printf("Enter ISBN Number: ");
    gets(newNode->isbn_no);
    
    newNode->next = NULL;
    head = newNode;
    
    printf("\nRecord created successfully!");
    pauseScreen();
}

/* Function to display all records */
void display() {
    Student *temp;
    int count = 1;
    
    clearScreen();
    
    if(head == NULL) {
        printf("\nNo records found! Please create a record first.");
        pauseScreen();
        return;
    }
    
    temp = head;
    
    printf("\n========== LIBRARY RECORDS ==========\n");
    
    while(temp != NULL) {
        printf("\n--- Record %d ---", count++);
        printf("\nBook ID       : %d", temp->book_id);
        printf("\nBook Name     : %s", temp->book_name);
        printf("\nAuthor Name   : %s", temp->auth_name);
        printf("\nPublication   : %s", temp->publication);
        printf("\nEdition       : %s", temp->edition);
        printf("\nDate of Issue : %s", temp->date_issue);
        printf("\nISBN Number   : %s", temp->isbn_no);
        printf("\n");
        temp = temp->next;
    }
    printf("\nTotal Records: %d", count - 1);
    pauseScreen();
}

/* Function to insert at first position */
void insertFirst() {
    Student *newNode;
    
    clearScreen();
    newNode = (Student*)malloc(sizeof(Student));
    
    if(newNode == NULL) {
        printf("\nMemory allocation failed!");
        pauseScreen();
        return;
    }
    
    printf("\n--- Insert at First Position ---");
    printf("\nEnter Book ID: ");
    scanf("%d", &newNode->book_id);
    fflush(stdin);
    
    printf("Enter Book Name: ");
    gets(newNode->book_name);
    
    printf("Enter Author Name: ");
    gets(newNode->auth_name);
    
    printf("Enter Publication: ");
    gets(newNode->publication);
    
    printf("Enter Edition: ");
    gets(newNode->edition);
    
    printf("Enter Date of Issue (DD/MM/YYYY): ");
    gets(newNode->date_issue);
    
    printf("Enter ISBN Number: ");
    gets(newNode->isbn_no);
    
    newNode->next = head;
    head = newNode;
    
    printf("\nRecord inserted at first position successfully!");
    pauseScreen();
}

/* Function to insert at last position */
void insertLast() {
    Student *newNode, *temp;
    
    clearScreen();
    newNode = (Student*)malloc(sizeof(Student));
    
    if(newNode == NULL) {
        printf("\nMemory allocation failed!");
        pauseScreen();
        return;
    }
    
    printf("\n--- Insert at Last Position ---");
    printf("\nEnter Book ID: ");
    scanf("%d", &newNode->book_id);
    fflush(stdin);
    
    printf("Enter Book Name: ");
    gets(newNode->book_name);
    
    printf("Enter Author Name: ");
    gets(newNode->auth_name);
    
    printf("Enter Publication: ");
    gets(newNode->publication);
    
    printf("Enter Edition: ");
    gets(newNode->edition);
    
    printf("Enter Date of Issue (DD/MM/YYYY): ");
    gets(newNode->date_issue);
    
    printf("Enter ISBN Number: ");
    gets(newNode->isbn_no);
    
    newNode->next = NULL;
    
    if(head == NULL) {
        head = newNode;
    } else {
        temp = head;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    
    printf("\nRecord inserted at last position successfully!");
    pauseScreen();
}

/* Function to insert at middle position */
void insertMiddle() {
    int pos, count, i;
    Student *newNode, *temp;
    
    clearScreen();
    count = countNodes();
    
    if(count == 0) {
        printf("\nList is empty! Please create a record first.");
        pauseScreen();
        return;
    }
    
    printf("\n--- Insert in Middle Position ---");
    printf("\nTotal records: %d", count);
    printf("\nEnter position (1 to %d): ", count + 1);
    scanf("%d", &pos);
    
    if(pos < 1 || pos > count + 1) {
        printf("\nInvalid position!");
        pauseScreen();
        return;
    }
    
    if(pos == 1) {
        insertFirst();
        return;
    }
    
    newNode = (Student*)malloc(sizeof(Student));
    
    if(newNode == NULL) {
        printf("\nMemory allocation failed!");
        pauseScreen();
        return;
    }
    
    fflush(stdin);
    printf("\nEnter Book ID: ");
    scanf("%d", &newNode->book_id);
    fflush(stdin);
    
    printf("Enter Book Name: ");
    gets(newNode->book_name);
    
    printf("Enter Author Name: ");
    gets(newNode->auth_name);
    
    printf("Enter Publication: ");
    gets(newNode->publication);
    
    printf("Enter Edition: ");
    gets(newNode->edition);
    
    printf("Enter Date of Issue (DD/MM/YYYY): ");
    gets(newNode->date_issue);
    
    printf("Enter ISBN Number: ");
    gets(newNode->isbn_no);
    
    temp = head;
    for(i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }
    
    newNode->next = temp->next;
    temp->next = newNode;
    
    printf("\nRecord inserted at position %d successfully!", pos);
    pauseScreen();
}

/* Function to delete first node */
void deleteFirst() {
    Student *temp;
    
    clearScreen();
    
    if(head == NULL) {
        printf("\nList is empty! Nothing to delete.");
        pauseScreen();
        return;
    }
    
    temp = head;
    head = head->next;
    
    printf("\nRecord with Book ID %d deleted from first position!", temp->book_id);
    free(temp);
    pauseScreen();
}

/* Function to delete last node */
void deleteLast() {
    Student *temp, *prev;
    
    clearScreen();
    
    if(head == NULL) {
        printf("\nList is empty! Nothing to delete.");
        pauseScreen();
        return;
    }
    
    if(head->next == NULL) {
        printf("\nRecord with Book ID %d deleted from last position!", head->book_id);
        free(head);
        head = NULL;
        pauseScreen();
        return;
    }
    
    temp = head;
    prev = NULL;
    
    while(temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    
    prev->next = NULL;
    printf("\nRecord with Book ID %d deleted from last position!", temp->book_id);
    free(temp);
    pauseScreen();
}

/* Function to delete from middle position */
void deleteMiddle() {
    int pos, count, i;
    Student *temp, *prev;
    
    clearScreen();
    count = countNodes();
    
    if(count == 0) {
        printf("\nList is empty! Nothing to delete.");
        pauseScreen();
        return;
    }
    
    printf("\n--- Delete from Middle Position ---");
    printf("\nTotal records: %d", count);
    printf("\nEnter position (1 to %d): ", count);
    scanf("%d", &pos);
    
    if(pos < 1 || pos > count) {
        printf("\nInvalid position!");
        pauseScreen();
        return;
    }
    
    if(pos == 1) {
        deleteFirst();
        return;
    }
    
    temp = head;
    prev = NULL;
    
    for(i = 1; i < pos; i++) {
        prev = temp;
        temp = temp->next;
    }
    
    prev->next = temp->next;
    printf("\nRecord with Book ID %d deleted from position %d!", temp->book_id, pos);
    free(temp);
    pauseScreen();
}

/* Function to modify a record */
void modifyRecord() {
    int id;
    Student *temp;
    
    clearScreen();
    
    if(head == NULL) {
        printf("\nNo records found!");
        pauseScreen();
        return;
    }
    
    printf("\n--- Modify Record ---");
    printf("\nEnter Book ID to modify: ");
    scanf("%d", &id);
    fflush(stdin);
    
    temp = head;
    
    while(temp != NULL) {
        if(temp->book_id == id) {
            printf("\nCurrent Record Details:");
            printf("\nBook ID       : %d", temp->book_id);
            printf("\nBook Name     : %s", temp->book_name);
            printf("\nAuthor Name   : %s", temp->auth_name);
            printf("\nPublication   : %s", temp->publication);
            printf("\nEdition       : %s", temp->edition);
            printf("\nDate of Issue : %s", temp->date_issue);
            printf("\nISBN Number   : %s", temp->isbn_no);
            
            printf("\n\n--- Enter New Details ---");
            printf("\nEnter New Book Name: ");
            gets(temp->book_name);
            
            printf("Enter New Author Name: ");
            gets(temp->auth_name);
            
            printf("Enter New Publication: ");
            gets(temp->publication);
            
            printf("Enter New Edition: ");
            gets(temp->edition);
            
            printf("Enter New Date of Issue (DD/MM/YYYY): ");
            gets(temp->date_issue);
            
            printf("Enter New ISBN Number: ");
            gets(temp->isbn_no);
            
            printf("\nRecord modified successfully!");
            pauseScreen();
            return;
        }
        temp = temp->next;
    }
    
    printf("\nRecord with Book ID %d not found!", id);
    pauseScreen();
}

/* Function to search by book ID */
void searchById() {
    int id;
    Student *temp;
    
    clearScreen();
    
    if(head == NULL) {
        printf("\nNo records found!");
        pauseScreen();
        return;
    }
    
    printf("\n--- Search by Book ID ---");
    printf("\nEnter Book ID: ");
    scanf("%d", &id);
    
    temp = head;
    
    while(temp != NULL) {
        if(temp->book_id == id) {
            printf("\n--- Record Found ---");
            printf("\nBook ID       : %d", temp->book_id);
            printf("\nBook Name     : %s", temp->book_name);
            printf("\nAuthor Name   : %s", temp->auth_name);
            printf("\nPublication   : %s", temp->publication);
            printf("\nEdition       : %s", temp->edition);
            printf("\nDate of Issue : %s", temp->date_issue);
            printf("\nISBN Number   : %s", temp->isbn_no);
            pauseScreen();
            return;
        }
        temp = temp->next;
    }
    
    printf("\nRecord with Book ID %d not found!", id);
    pauseScreen();
}

/* Function to search by book name */
void searchByName() {
    char name[100];
    int found = 0;
    Student *temp;
    
    clearScreen();
    
    if(head == NULL) {
        printf("\nNo records found!");
        pauseScreen();
        return;
    }
    
    printf("\n--- Search by Book Name ---");
    printf("\nEnter Book Name: ");
    fflush(stdin);
    gets(name);
    
    temp = head;
    
    while(temp != NULL) {
        if(strcmp(temp->book_name, name) == 0) {
            printf("\n--- Record Found ---");
            printf("\nBook ID       : %d", temp->book_id);
            printf("\nBook Name     : %s", temp->book_name);
            printf("\nAuthor Name   : %s", temp->auth_name);
            printf("\nPublication   : %s", temp->publication);
            printf("\nEdition       : %s", temp->edition);
            printf("\nDate of Issue : %s", temp->date_issue);
            printf("\nISBN Number   : %s", temp->isbn_no);
            found = 1;
        }
        temp = temp->next;
    }
    
    if(!found) {
        printf("\nRecord with Book Name '%s' not found!", name);
    }
    pauseScreen();
}

/* Function to count total nodes */
int countNodes() {
    int count = 0;
    Student *temp = head;
    
    while(temp != NULL) {
        count++;
        temp = temp->next;
    }
    
    return count;
}