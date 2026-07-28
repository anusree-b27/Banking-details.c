#include <stdio.h>

int main()
{
    char name[30];
    long int acc_num;
    float balance;
    long int mobile;
    char ifsc[30];

    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter account number: ");
    scanf("%ld", &acc_num);

    printf("Enter balance: ");
    scanf("%f", &balance);

    printf("Enter mobile number: ");
    scanf("%ld", &mobile);

    printf("Enter IFSC code: ");
    scanf("%s", ifsc);

    printf("\n------------------------\n");
    printf("        SBI BANK\n");
    printf("------------------------\n");

    printf("Name            : %s\n", name);
    printf("Account Number  : %ld\n", acc_num);
    printf("Balance         : %.2f\n", balance);
    printf("Mobile Number   : %ld\n", mobile);
    printf("IFSC Code       : %s\n", ifsc);

    return 0;
}