#include<stdio.h>
#include<conio.h>
int main()
{
    int n=5;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}

// git add .
// git commit -m "Added a C program to print a pattern"
// git push origin main