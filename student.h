#ifndef STUDENT_H
#define STUDENT_H

#define MAX 50      // defining Max array size to 50 
//#define SUBJECTS 5

struct student{
char Id[10];
char Name[MAX];
int Minor[5];       // Max Subjects are 5
int Major[5];
int Total[5];
int Grand_Total;
float Percent;
float Cgpa;
char Grade[3];       // Grade is not single character so taking string array of size 3 to store it
char SubGrade[5][3];  // each subject grade declaration.
};

void calculate_result(struct student *s);  // calculate result function
void print_header(FILE *fp);               // print the header of the output file table 
void print_student(FILE *fp ,struct student s); // print the student record.

#endif
