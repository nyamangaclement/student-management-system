#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure
struct Student
{
    char name[50];
    int admission;
    int age;
    float marks[3];
    float average;
    char grade;
};

// Function prototypes
void addStudent(struct Student s[], int *count);
void displayStudents(struct Student s[], int count);
void searchStudent(struct Student s[], int count);
void updateStudent(struct Student s[], int count);
void bestStudent(struct Student s[], int count);
float calculateAverage(float marks[]);
char calculateGrade(float avg);

int main()
{
    struct Student students[MAX];
    int count = 0;
    int choice;

    do
    {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Best Performing Student\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addStudent(students, &count);
                break;

            case 2:
                displayStudents(students, count);
                break;

            case 3:
                searchStudent(students, count);
                break;

            case 4:
                updateStudent(students, count);
                break;

            case 5:
                bestStudent(students, count);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}

// Add Student
void addStudent(struct Student s[], int *count)
{
    struct Student *ptr = &s[*count];

    printf("\nEnter student name: ");
    scanf(" %[^\n]", ptr->name);

    printf("Enter admission number: ");
    scanf("%d", &ptr->admission);

    printf("Enter age: ");
    scanf("%d", &ptr->age);

    for(int i = 0; i < 3; i++)
    {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &ptr->marks[i]);
    }

    ptr->average = calculateAverage(ptr->marks);
    ptr->grade = calculateGrade(ptr->average);

    (*count)++;

    printf("Student added successfully!\n");
}

// Display Students
void displayStudents(struct Student s[], int count)
{
    if(count == 0)
    {
        printf("\nNo student records found.\n");
        return;
    }

    printf("\n===== STUDENT RECORDS =====\n");

    for(int i = 0; i < count; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Admission Number: %d\n", s[i].admission);
        printf("Age: %d\n", s[i].age);

        printf("Marks: %.2f %.2f %.2f\n",
               s[i].marks[0],
               s[i].marks[1],
               s[i].marks[2]);

        printf("Average: %.2f\n", s[i].average);
        printf("Grade: %c\n", s[i].grade);
    }
}

// Search Student
void searchStudent(struct Student s[], int count)
{
    int adm;
    int found = 0;

    printf("\nEnter admission number to search: ");
    scanf("%d", &adm);

    for(int i = 0; i < count; i++)
    {
        if(s[i].admission == adm)
        {
            printf("\nStudent Found!\n");
            printf("Name: %s\n", s[i].name);
            printf("Age: %d\n", s[i].age);
            printf("Average: %.2f\n", s[i].average);
            printf("Grade: %c\n", s[i].grade);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Student not found.\n");
    }
}

// Update Student
void updateStudent(struct Student s[], int count)
{
    int adm;
    int found = 0;

    printf("\nEnter admission number to update: ");
    scanf("%d", &adm);

    for(int i = 0; i < count; i++)
    {
        if(s[i].admission == adm)
        {
            printf("Enter new marks:\n");

            for(int j = 0; j < 3; j++)
            {
                printf("Subject %d: ", j + 1);
                scanf("%f", &s[i].marks[j]);
            }

            s[i].average = calculateAverage(s[i].marks);
            s[i].grade = calculateGrade(s[i].average);

            printf("Student updated successfully!\n");

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Student not found.\n");
    }
}

// Best Performing Student
void bestStudent(struct Student s[], int count)
{
    if(count == 0)
    {
        printf("\nNo student records available.\n");
        return;
    }

    int best = 0;

    for(int i = 1; i < count; i++)
    {
        if(s[i].average > s[best].average)
        {
            best = i;
        }
    }

    printf("\n===== BEST PERFORMING STUDENT =====\n");
    printf("Name: %s\n", s[best].name);
    printf("Admission Number: %d\n", s[best].admission);
    printf("Average: %.2f\n", s[best].average);
    printf("Grade: %c\n", s[best].grade);
}

// Calculate Average
float calculateAverage(float marks[])
{
    float sum = 0;

    for(int i = 0; i < 3; i++)
    {
        sum += marks[i];
    }

    return sum / 3;
}

// Calculate Grade
char calculateGrade(float avg)
{
    if(avg >= 70)
        return 'A';

    else if(avg >= 60)
        return 'B';

    else if(avg >= 50)
        return 'C';

    else if(avg >= 40)
        return 'D';

    else
        return 'E';
}
