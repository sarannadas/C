#include <stdio.h>

int main()
{
    int age;
    int citizen;
    int id;
    int voterlist;

    printf("===== Voting Eligibility =====\n");

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18)
    {
        printf("Are you an Indian Citizen?\n");
        printf("1 = Yes\n0 = No\n");
        scanf("%d", &citizen);

        if (citizen == 1)
        {
            printf("\nDo you have any one ID proof?\n");
            printf("1 = Yes\n0 = No\n");
            printf("(Voter ID / Aadhaar / Driving Licence / Passport / Voter Slip)\n");
            scanf("%d", &id);

            if (id == 1)
            {
                printf("\nIs your name present in the voter list?\n");
                printf("1 = Yes\n0 = No\n");
                scanf("%d", &voterlist);

                if (voterlist == 1)
                {
                    printf("\nYou are ELIGIBLE to vote.\n");
                }
                else
                {
                    printf("\nYour name is not in the voter list.\n");
                    printf("You are NOT eligible to vote.\n");
                }
            }
            else
            {
                printf("\nYou do not have a valid ID proof.\n");
                printf("You are NOT eligible to vote.\n");
            }
        }
        else
        {
            printf("\nOnly Indian citizens can vote.\n");
        }
    }
    else
    {
        printf("\nYou are below 18 years of age.\n");
        printf("You are NOT eligible to vote.\n");
    }

    return 0;
}