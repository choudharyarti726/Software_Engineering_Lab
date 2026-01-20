#include<stdio.h>
#include<string.h>
#include"student.h"

int main(){
FILE *fin, *fout;   // creating fin fout file structure pointer 
int n;              // declaration for no. of students in the record

struct student s;
float classAvgPercentage;
float classPercentSum = 0;
float highestPercent = -1;
float lowestPercent = 101;

int Grade_O = 0, Grade_A_plus = 0, Grade_A = 0, Grade_B_plus = 0, Grade_B = 0, Grade_C = 0, Grade_D = 0, Grade_F = 0;

fin = fopen("input.txt","r");   // opening file in read mode.
fout = fopen("output.txt","w");  // opening file in write mode.


if(fin==NULL || fout  == NULL){   // checking condition for  empty file to print error.
printf("File Error\n");
return 1;
}

fscanf(fin, "%d",&n);      // taking input for no. of records or students

print_header(fout);        // printing header to  file stream 

for(int i=0;i<n;i++){      // loop for  feeding records of each student
fscanf(fin, "%s %s", s.Id, s.Name);

for(int j = 0; j<5; j++){   

fscanf(fin, "%d %d",&s.Minor[j],&s.Major[j]);

}
calculate_result(&s);  // caling function to modify the struct
print_student(fout, s); // print student data to output file

// Finding Highest and lowest Percentage 
classPercentSum += s.Percent;

        if (s.Percent > highestPercent)
            highestPercent = s.Percent;

        if (s.Percent < lowestPercent)
            lowestPercent = s.Percent;

// Grade Counting

 if (strcmp(s.Grade, "O") == 0) Grade_O++;        // Comparing String O (it's not character) with value stored in S. Grade using function strcmp. if its equal then it return 0 . 
 else if (strcmp(s.Grade, "A+") == 0) Grade_A_plus++;  //Check if the grade stored in the student record is exactly A+ if yes then increase the count og Grade A++ by 1
 else if (strcmp(s.Grade, "A") == 0) Grade_A++;
 else if (strcmp(s.Grade, "B+") == 0)Grade_B_plus++;
 else if (strcmp(s.Grade, "B") == 0) Grade_B++;
 else if (strcmp(s.Grade, "C") == 0) Grade_C++;
 else if (strcmp(s.Grade, "D") == 0) Grade_D++;
 else Grade_F++;



}
classAvgPercentage = classPercentSum/n;

fprintf(fout,"\n Class  Summary: \n");

fprintf(fout, "Class Average Percentage : %.2f\n", classAvgPercentage);
fprintf(fout, "Highest Percentage       : %.2f\n", highestPercent);
fprintf(fout, "Lowest Percentage        : %.2f\n", lowestPercent);

fprintf(fout, "\n Grading Count \n");

fprintf(fout, "O  : %d\n", Grade_O);
fprintf(fout, "A+ : %d\n", Grade_A_plus);
fprintf(fout, "A  : %d\n", Grade_A);
fprintf(fout, "B+ : %d\n", Grade_B_plus);
fprintf(fout, "B  : %d\n", Grade_B);
fprintf(fout, "C  : %d\n", Grade_C);
fprintf(fout, "D : %d\n", Grade_D);
fprintf(fout, "F  : %d\n", Grade_F);



fclose(fin);   // flushing 
fclose(fout);
return 0;
}

