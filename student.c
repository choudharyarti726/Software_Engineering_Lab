#include <stdio.h>
#include <string.h>
#include "student.h"

void calculate_result(struct student *s)
{
    s->Grand_Total = 0;

// Minor = 40 
// Major = 60
// total = Minor + Major
// Grand Total = Total of All 5 Subjects
// Percentage = Grand Total marks obtained /total marks i.e 500 multiply by 100
// CGPA = Percentage /10



    for (int i = 0; i < 5; i++) {

        s->Total[i] = s->Minor[i] + s->Major[i];
        s->Grand_Total += s->Total[i];

        // Subject-wise grade
        if (s->Total[i] >= 90)        strcpy(s->SubGrade[i], "O");
        else if (s->Total[i] >= 85)   strcpy(s->SubGrade[i], "A+");
        else if (s->Total[i] >= 75)   strcpy(s->SubGrade[i], "A");
        else if (s->Total[i] >= 65)   strcpy(s->SubGrade[i], "B+");
        else if (s->Total[i] >= 60)   strcpy(s->SubGrade[i], "B");
        else if (s->Total[i] >= 55)   strcpy(s->SubGrade[i], "C");
        else if (s->Total[i] >= 50)   strcpy(s->SubGrade[i], "D");
        else                          strcpy(s->SubGrade[i], "F");
    }

    s->Percent = (s->Grand_Total / (float)(5 * 100)) * 100;
    s->Cgpa = s->Percent / 10.0;
   
    // Overall grade
    if (s->Percent >= 90)        strcpy(s->Grade, "O");
    else if (s->Percent >= 85)   strcpy(s->Grade, "A+");
    else if (s->Percent >= 75)   strcpy(s->Grade, "A");
    else if (s->Percent >= 65)   strcpy(s->Grade, "B+");
    else if (s->Percent >= 60)   strcpy(s->Grade, "B");
    else if (s->Percent >= 55)   strcpy(s->Grade, "C");
    else if (s->Percent >= 50)   strcpy(s->Grade, "D");
    else                            strcpy(s->Grade, "F");
}

void print_header(FILE *fp)
{
    fprintf(fp,                                          // used this format to provide tabular spacing to output file header
        "%-10s %-10s "
        "%-5s %-5s %-5s %-5s %-5s %-5s %-5s %-5s %-5s %-5s "
        "%-7s %-8s %-6s %-6s\n",
        "Id", "Name",
        "S1", "S1G", "S2", "S2G", "S3", "S3G", "S4", "S4G", "S5", "S5G",
        "Total", "Percent","Cgpa", "Grade");
}

void print_student(FILE *fp, struct student s)         // adding student record to output table and modify the struct
{
    fprintf(fp, "%-10s %-10s ", s.Id, s.Name);

    for (int i = 0; i < 5; i++) {
        fprintf(fp, "%-5d %-5s ", s.Total[i], s.SubGrade[i]);
    }

    fprintf(fp, "%-7d %-8.2f %-6.2f %-6s\n",
            s.Grand_Total,
            s.Percent,
            s.Cgpa,
            s.Grade);
}

