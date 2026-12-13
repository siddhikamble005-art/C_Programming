#include<stdio.h>

void DisplayASCII()
{
    int iCnt = 0;

    printf("Symbol\tDecimal\tHexadecimal\tOctal\n");
    printf("---------------------------------------------\n");

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        if(iCnt >= 32 && iCnt <= 126)
        {
            printf("%c\t%d\t%X\t\t%o\n", iCnt, iCnt, iCnt, iCnt);
        }
        else
        {
            printf(" \t%d\t%X\t\t%o\n", iCnt, iCnt, iCnt, iCnt);
        }
    }
}

int main()
{
    DisplayASCII();

    return 0;
}
