/* PROGRAM CreateStudentFile */
/* An explanation of the program, which contains a brief description
of the problem that will be resolved, including the input and output.*/

/* DECLARATION: */
/* all names that are used globally declared here */
#include <stdio.h>
#include <conio.h>
typedef struct
{
    int id;
    char name[25];
    float grade;
} Student;

/* procedure and function prototypes declared here */
//count the number of graduates
void countGraduates(FILE *stdFile, int *nOver2);

void printGraduates();

void main()
{
    /* DECLARATION: */
    Student aStudent;
    FILE *studentFile;
    int numberOfGraduates;

    /* ALGORITHM: */
    // studentFile = fopen("StudentFile.dat", "wb");
    // printf("(Input 9999 to stop) Input Student ID = ?"); scanf("%d", &aStudent.id);
    // while (aStudent.id != 9999) {
    //     printf("Input Student Name = ?"); scanf("%s", aStudent.name);
    //     printf("Input Student Grade = ?"); scanf("%f", &aStudent.grade);
    //     fwrite(&aStudent, sizeof(aStudent), 1, studentFile);
    //     printf("(Input 9999 to stop) Input Student ID = ?"); scanf("%d", &aStudent.id);
    // }
    // fclose(studentFile);

    countGraduates(studentFile, &numberOfGraduates);
    printf("\nNumber of graduates is %d", numberOfGraduates);
    printf("\nThe Graduates:\n");
    printGraduates();
    getch();
}

//count the number of graduates
void countGraduates(FILE *stdFile, int *nOver2)
{
    //DECLARATION
    Student studentRec;

    //ALGORITHM
    *nOver2 = 0;
    stdFile = fopen("StudentFile.dat", "rb");
    while (fread(&studentRec, sizeof(studentRec), 1, stdFile) == 1) {
        if (studentRec.grade > 86)
        {
            *nOver2 = *nOver2 + 1;
        }
    }
    fclose(stdFile);
}

//print the graduates
void printGraduates()
{
    //DECLARATION
    FILE *stdFile;
    Student studentRec;

    //ALGORITHM
    stdFile = fopen("StudentFile.dat", "rb");
    while (fread(&studentRec, sizeof(studentRec), 1, stdFile) == 1)
    {
        if (studentRec.grade > 86)
        {
            printf("ID: %d\n", studentRec.id);
            printf("Name: %s\n", studentRec.name);
            printf("Grade: %.2f\n", studentRec.grade);
        }
    }
    fclose(stdFile);
}