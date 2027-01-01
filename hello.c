#include <stdio.h>
typedef struct
{
 int rollNo;
 char name[50];
 float marks;
} Student;
void readRecords(const char *filename)
{
 FILE *fp = fopen(filename, "r");
 if (fp == NULL)
 {
 printf("Error opening file for reading.\n");
 return;
 }
 Student student;
 printf("Student Records:\n");
 while (fscanf(fp, "%d %49s %f",
 &student.rollNo,
 &student.name,
 &student.marks) == 3)
 {
 printf("Roll No: %d, Name: %s, Marks: %.2f\n",
 student.rollNo,
 student.name,
 student.marks);
 }
 fclose(fp);
}
int main(void)
{
 const char *filename = "students.txt";
 readRecords(filename);
 return 0;
}
