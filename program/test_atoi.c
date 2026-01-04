#include<stdio.h>
#include<string.h>

static int asciiToInteger(const char *input, int *output)
{
    if((NULL == input) || (NULL == output))
    {
        return -1;
    }
    
    int temp = 0;
    for(int i = 0; i < strlen(input); i++)
    {
        if((input[i] >= '0') && ((input[i] <= '9')))
        {
            temp = (temp * 10) + (input[i] - '0');
        }
        else
        {
            *output = temp;
            return -1;
        }
    }

    *output = temp;
    return 0;
}

int main()
{
    int output = 0;
    
    asciiToInteger("123", &output);
    printf("Output : %d\r\n", output);

    asciiToInteger("12.3", &output);
    printf("Output : %d\r\n", output);
    
    asciiToInteger("123@@", &output);
    printf("Output : %d\r\n", output);
    
    asciiToInteger("12&3", &output);
    printf("Output : %d\r\n", output);
    
    asciiToInteger("oooo", &output);
    printf("Output : %d\r\n", output);

    return 0;
}