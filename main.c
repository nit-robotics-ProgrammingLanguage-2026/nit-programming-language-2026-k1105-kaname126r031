#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    /* TODO: fopen で開き、全行から (e + m) が最大の学生を探して出力し、fclose で閉じる */
    FILE *fp = fopen(fname, "r");
    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }
    struct data student;
    struct data best_student;
    int found = 0;
    int max_total = 0;
    while (fscanf(fp, "%d %98s %d %d",
                  &student.no,
                  student.name,
                  &student.e,
                  &student.m) == 4)
    {
        int total = student.e + student.m;
        if (!found || total > max_total)
        {
            found = 1;
            max_total = total;
            best_student = student;
        }
    }
    if (!found)
    {
        printf("EMPTY\n");
    }
    else
    {
        printf("%s %d\n", best_student.name, max_total);
    }
    fclose(fp);
    
    return 0;
}
