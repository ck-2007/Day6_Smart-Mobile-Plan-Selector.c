#include<stdio.h>
int main()
{
    int student, corporate;
    double dataused, base, total, final, extra, discount;

    printf("Enter total data used (GB): ");
    scanf("%lf", &dataused);
    printf("Are you a student? (1-Yes/0-No): ");
    scanf("%d", &student);
    printf("Corporate user? (1-Yes/0-No): ");
    scanf("%d", &corporate);

    if (dataused>100)
    {
        printf("Excessive Usage - Plan Not Allowed\n");
        return 0;
    }
    else 
    {
        if (dataused<30)
    {
        base=299;
        total=base;
        printf("Selected Plan: Silver\n");
    }
        else if (dataused<=60)
    {
        base=499;
        total=base;
        printf("Selected Plan: Gold\n");
    }
        else
    { 
        base=799;
        extra=dataused-60;
        total=base+(extra*30);
        printf("Selected Plan: Platinum\n");
    }
    }

    if (student==1)
    {
        discount=15;
        final=total-(total*discount/100);
    }
    else 
    {
        if (corporate==1)
    {   
        discount=10;
        final=total-(total*discount/100);
    }
    else
    {
        final=total;
    }
    }
    
    printf("User Plan Summary:\n");
    printf("Data Used: %.0lf GB\n", dataused);
    if (dataused<30)
    {
        printf("Selected Plan: Silver\n");
    }
    else if (dataused<=60)
    {
        printf("Selected Plan: Gold\n");
    }
    else
    {
        printf("Selected Plan: Platinum\n");
    }
    
    printf("Base cost: %.2lf\n", base);
    printf("Extra Data: %.0lf GB\n",extra);
    printf("Total (before discount): %.2lf\n", total);
    printf("Discount Applied: %.0lf%%\n", discount);
    printf("Final Bill: %.2lf\n", final);
    return 0;
}

    