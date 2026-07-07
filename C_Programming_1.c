#include <stdio.h>
struct student
{
    int id, maths, science;
};
int main()
{
    struct student s[100];
    int i = 0;
    while (1)
    {
        printf("Enter ID: ");
        scanf("%d", &s[i].id);
        if (s[i].id == -1)
            break;
        printf("Enter Maths Mark: ");
        scanf("%d", &s[i].maths);
        printf("Enter Science Mark: ");
        scanf("%d", &s[i].science);
        i++;
    }
    printf("\nStudent Details\n");
    for (int j = 0; j < i; j++)
    {
        printf("ID = %d\n", s[j].id);
        printf("Maths = %d\n", s[j].maths);
        printf("Science = %d\n\n", s[j].science);
    }
}
