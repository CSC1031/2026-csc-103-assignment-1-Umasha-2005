
#include <stdio.h>

int main() {
    int maths,science,english, total;
    float average;
    char grade;

    printf("Enter Your Mathematics Marks    :");
    scanf("%d",&maths);
    printf("Enter Your Science Marks        :");
    scanf("%d",&science);
    printf("Enter Your English Marks        :");
    scanf("%d",&english);

    total=maths+science+english;
    average=total/3.0;

    // Grade
    if (average >= 80)
        grade = 'A';
    else if (average >= 70)
        grade = 'B';
    else if (average >= 60)
        grade = 'C';
    else if (average >= 50)
        grade = 'D';
    else
        grade = 'F';

    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Grade   = %c\n", grade);

    if (maths>=40&&science>=40&&english>=40)
        printf("Status  : PASS\n");
    else
        printf("Status  : FAIL\n");

    return 0;
}
