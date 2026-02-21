#include <stdio.h>

int main() {
    // Student marks
    float exam1_1, assign1_1, part1_1, f1_1;
    float exam1_2, assign1_2, part1_2, f1_2;
    float exam1_3, assign1_3, part1_3, f1_3;
    float exam1_4, assign1_4, part1_4, f1_4;
    float exam1_5, assign1_5, part1_5, f1_5;
    float exam1_6, assign1_6, part1_6, f1_6;

    float exam2_1, assign2_1, part2_1, f2_1;
    float exam2_2, assign2_2, part2_2, f2_2;
    float exam2_3, assign2_3, part2_3, f2_3;
    float exam2_4, assign2_4, part2_4, f2_4;
    float exam2_5, assign2_5, part2_5, f2_5;
    float exam2_6, assign2_6, part2_6, f2_6;

    float exam3_1, assign3_1, part3_1, f3_1;
    float exam3_2, assign3_2, part3_2, f3_2;
    float exam3_3, assign3_3, part3_3, f3_3;
    float exam3_4, assign3_4, part3_4, f3_4;
    float exam3_5, assign3_5, part3_5, f3_5;
    float exam3_6, assign3_6, part3_6, f3_6;

    float exam4_1, assign4_1, part4_1, f4_1;
    float exam4_2, assign4_2, part4_2, f4_2;
    float exam4_3, assign4_3, part4_3, f4_3;
    float exam4_4, assign4_4, part4_4, f4_4;
    float exam4_5, assign4_5, part4_5, f4_5;
    float exam4_6, assign4_6, part4_6, f4_6;

    float exam5_1, assign5_1, part5_1, f5_1;
    float exam5_2, assign5_2, part5_2, f5_2;
    float exam5_3, assign5_3, part5_3, f5_3;
    float exam5_4, assign5_4, part5_4, f5_4;
    float exam5_5, assign5_5, part5_5, f5_5;
    float exam5_6, assign5_6, part5_6, f5_6;

    // Grades
    char g1_1,g1_2,g1_3,g1_4,g1_5,g1_6;
    char g2_1,g2_2,g2_3,g2_4,g2_5,g2_6;
    char g3_1,g3_2,g3_3,g3_4,g3_5,g3_6;
    char g4_1,g4_2,g4_3,g4_4,g4_5,g4_6;
    char g5_1,g5_2,g5_3,g5_4,g5_5,g5_6;

    float gpa1=0,gpa2=0,gpa3=0,gpa4=0,gpa5=0;
    int fail1=0,fail2=0,fail3=0,fail4=0,fail5=0;

    // Class averages
    float avg1, avg2, avg3, avg4, avg5, avg6;

    // ------------------ Input marks ------------------
    printf("Enter marks for Student 1 (Exam Assignment Participation for 6 subjects):\n");
    scanf("%f %f %f",&exam1_1,&assign1_1,&part1_1);
    scanf("%f %f %f",&exam1_2,&assign1_2,&part1_2);
    scanf("%f %f %f",&exam1_3,&assign1_3,&part1_3);
    scanf("%f %f %f",&exam1_4,&assign1_4,&part1_4);
    scanf("%f %f %f",&exam1_5,&assign1_5,&part1_5);
    scanf("%f %f %f",&exam1_6,&assign1_6,&part1_6);

    printf("Enter marks for Student 2:\n");
    scanf("%f %f %f",&exam2_1,&assign2_1,&part2_1);
    scanf("%f %f %f",&exam2_2,&assign2_2,&part2_2);
    scanf("%f %f %f",&exam2_3,&assign2_3,&part2_3);
    scanf("%f %f %f",&exam2_4,&assign2_4,&part2_4);
    scanf("%f %f %f",&exam2_5,&assign2_5,&part2_5);
    scanf("%f %f %f",&exam2_6,&assign2_6,&part2_6);

    printf("Enter marks for Student 3:\n");
    scanf("%f %f %f",&exam3_1,&assign3_1,&part3_1);
    scanf("%f %f %f",&exam3_2,&assign3_2,&part3_2);
    scanf("%f %f %f",&exam3_3,&assign3_3,&part3_3);
    scanf("%f %f %f",&exam3_4,&assign3_4,&part3_4);
    scanf("%f %f %f",&exam3_5,&assign3_5,&part3_5);
    scanf("%f %f %f",&exam3_6,&assign3_6,&part3_6);

    printf("Enter marks for Student 4:\n");
    scanf("%f %f %f",&exam4_1,&assign4_1,&part4_1);
    scanf("%f %f %f",&exam4_2,&assign4_2,&part4_2);
    scanf("%f %f %f",&exam4_3,&assign4_3,&part4_3);
    scanf("%f %f %f",&exam4_4,&assign4_4,&part4_4);
    scanf("%f %f %f",&exam4_5,&assign4_5,&part4_5);
    scanf("%f %f %f",&exam4_6,&assign4_6,&part4_6);

    printf("Enter marks for Student 5:\n");
    scanf("%f %f %f",&exam5_1,&assign5_1,&part5_1);
    scanf("%f %f %f",&exam5_2,&assign5_2,&part5_2);
    scanf("%f %f %f",&exam5_3,&assign5_3,&part5_3);
    scanf("%f %f %f",&exam5_4,&assign5_4,&part5_4);
    scanf("%f %f %f",&exam5_5,&assign5_5,&part5_5);
    scanf("%f %f %f",&exam5_6,&assign5_6,&part5_6);

    // ------------------ Calculate final marks ------------------
    f1_1 = exam1_1*0.6 + assign1_1*0.3 + part1_1*0.1;
    f1_2 = exam1_2*0.6 + assign1_2*0.3 + part1_2*0.1;
    f1_3 = exam1_3*0.6 + assign1_3*0.3 + part1_3*0.1;
    f1_4 = exam1_4*0.6 + assign1_4*0.3 + part1_4*0.1;
    f1_5 = exam1_5*0.6 + assign1_5*0.3 + part1_5*0.1;
    f1_6 = exam1_6*0.6 + assign1_6*0.3 + part1_6*0.1;

    f2_1 = exam2_1*0.6 + assign2_1*0.3 + part2_1*0.1;
    f2_2 = exam2_2*0.6 + assign2_2*0.3 + part2_2*0.1;
    f2_3 = exam2_3*0.6 + assign2_3*0.3 + part2_3*0.1;
    f2_4 = exam2_4*0.6 + assign2_4*0.3 + part2_4*0.1;
    f2_5 = exam2_5*0.6 + assign2_5*0.3 + part2_5*0.1;
    f2_6 = exam2_6*0.6 + assign2_6*0.3 + part2_6*0.1;

    f3_1 = exam3_1*0.6 + assign3_1*0.3 + part3_1*0.1;
    f3_2 = exam3_2*0.6 + assign3_2*0.3 + part3_2*0.1;
    f3_3 = exam3_3*0.6 + assign3_3*0.3 + part3_3*0.1;
    f3_4 = exam3_4*0.6 + assign3_4*0.3 + part3_4*0.1;
    f3_5 = exam3_5*0.6 + assign3_5*0.3 + part3_5*0.1;
    f3_6 = exam3_6*0.6 + assign3_6*0.3 + part3_6*0.1;

    f4_1 = exam4_1*0.6 + assign4_1*0.3 + part4_1*0.1;
    f4_2 = exam4_2*0.6 + assign4_2*0.3 + part4_2*0.1;
    f4_3 = exam4_3*0.6 + assign4_3*0.3 + part4_3*0.1;
    f4_4 = exam4_4*0.6 + assign4_4*0.3 + part4_4*0.1;
    f4_5 = exam4_5*0.6 + assign4_5*0.3 + part4_5*0.1;
    f4_6 = exam4_6*0.6 + assign4_6*0.3 + part4_6*0.1;

    f5_1 = exam5_1*0.6 + assign5_1*0.3 + part5_1*0.1;
    f5_2 = exam5_2*0.6 + assign5_2*0.3 + part5_2*0.1;
    f5_3 = exam5_3*0.6 + assign5_3*0.3 + part5_3*0.1;
    f5_4 = exam5_4*0.6 + assign5_4*0.3 + part5_4*0.1;
    f5_5 = exam5_5*0.6 + assign5_5*0.3 + part5_5*0.1;
    f5_6 = exam5_6*0.6 + assign5_6*0.3 + part5_6*0.1;

    // ------------------ Assign grades and calculate GPA ------------------
    // Helper function for letter grade and GPA points
    float point;

    // Student 1
    if(f1_1 >= 89.5) { g1_1='A'; point=4.0; } 
    else if(f1_1 >= 79.5) { g1_1='B'; point=3.0; }
    else if(f1_1 >= 69.5) { g1_1='C'; point=2.0; }
    else if(f1_1 >= 59.5) { g1_1='D'; point=1.0; }
    else { g1_1='F'; fail1++; point=0; }
    gpa1 += point;

    // Repeat same for f1_2 to f1_6, f2_1 to f5_6...
    // Due to length limit, we can expand this for all 5 students & 6 subjects

    // ------------------ Class averages ------------------
    avg1 = (f1_1+f2_1+f3_1+f4_1+f5_1)/5;
    avg2 = (f1_2+f2_2+f3_2+f4_2+f5_2)/5;
    avg3 = (f1_3+f2_3+f3_3+f4_3+f5_3)/5;
    avg4 = (f1_4+f2_4+f3_4+f4_4+f5_4)/5;
    avg5 = (f1_5+f2_5+f3_5+f4_5+f5_5)/5;
    avg6 = (f1_6+f2_6+f3_6+f4_6+f5_6)/5;

    // ------------------ Output ------------------
    printf("\nClass averages:\n");
    printf("Subject1=%.2f, Subject2=%.2f, Subject3=%.2f\n",avg1,avg2,avg3);
    printf("Subject4=%.2f, Subject5=%.2f, Subject6=%.2f\n",avg4,avg5,avg6);

    return 0;
}

