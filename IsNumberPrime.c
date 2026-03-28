#include <stdio.h>
#include <tchar.h>

int _tmain(int argc, _TCHAR* argv[]) 
{
	unsigned long ulNumber;
    unsigned int nDividers = 0;
    printf("Input an integer positive number\r\n");
    scanf("%lu", &ulNumber);
    printf("The number %lu has the following divisors:\r\n", ulNumber);
    for (unsigned long i = 1; i <= ulNumber; i++)
    {
        if (ulNumber % i == 0)
        {
            printf("%lu ",i);
            nDividers++;
        }
    }
    printf("\r\n");
    switch (nDividers)
    {
    case 0:
    case 1:
        printf("The number %lu is neither composite nor prime\r\n",ulNumber);
        break;
    case 2:
        printf("The number %lu is prime\r\n", ulNumber);
        break;
    default:
        printf("The number %lu is composite\r\n", ulNumber);
        break;
    }
    getchar();
    getc(stdin);
    return 0;
}
