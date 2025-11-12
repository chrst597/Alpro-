/* PROGRAM ReadStudentFile */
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
} StudentData;

/* procedure and function prototypes declared here */
void countGraduates(FILE *stdFile, int *nOver2);

void main()
{
    /* DECLARATION: */
    FILE *studentFile;
    int numberOfGraduates;

    /* ALGORITHM: */
    //Read and print number of graduates
    countGraduates(studentFile, &numberOfGraduates);
    printf("\nNumber of graduates is %d", numberOfGraduates);
    getch();
}

void countGraduates(FILE *stdFile, int *nOver2) {
    //DECLARATION
    StudentData studentRec;

    //ALGORITHM
    *nOver2 = 0;
    stdFile = fopen("StudentFile.dat", "rb");
    while (fread(&studentRec, sizeof(studentRec), 1, stdFile) == 1) {
        if (studentRec.grade > 2.0) {
            *nOver2 = *nOver2 + 1;
        }
    }
    fclose(stdFile);
}