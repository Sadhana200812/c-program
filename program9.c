AIM 
        To write a program to Generate the Fibonacci sequence up to a given number using functions. 
ALGORITHM 
1.	Start the program.
2.	Declare a structure Student to store student details.
3.	Declare a union Contact to store either a phone number or an email.
4.	Read the student details from the user.
5.	Store the details in a structure variable.Store the contact information using the union.
6.	Open a file in write mode using fopen().Write the student details into the file using fprintf().Close the file using fclose().
7.	Open the same file in read mode.
8.	Read and display the stored student details.
9.	Close the file.
10.	Stop the program. 

PROGRAM 
#include <stdio.h>
struct Student{
    int rollno;
    char name[50];
    float mark;
};
union Contact{
    char phone[15];
    char email[50];
};
int main() {
    struct Student s;
    union Contact c;
    FILE *fp;
    printf("Enter student roll number: ");  scanf("%d", &s.rollno);
    printf("Enter student name: "); scanf("%s", s.name);
    printf("Enter student mark: "); scanf("%f", &s.mark);
    printf("Enter phone number: "); scanf("%s", c.phone);
    fp = fopen("student.txt", "w"); 
    if(fp == NULL)    {
        printf("Unable to open file.");
        return 0;
    }
    fprintf(fp, "Roll Number : %d\n", s.rollno);
    fprintf(fp, "Name        : %s\n", s.name);
    fprintf(fp, "Mark        : %.2f\n", s.mark);
    fprintf(fp, "Phone       : %s\n", c.phone);
    fclose(fp);
    printf("\nStudent details written to file successfully.\n");
    fp = fopen("student.txt", "r");
    if(fp == NULL) {
        printf("Unable to open file.");
        return 0;
    }
    printf("\n----- STUDENT DETAILS -----\n");
    while(fscanf(fp, "%[^\n]%*c", s.name) == 1) {
        printf("%s\n", s.name);
    }
    fclose(fp);
    return 0;
}
