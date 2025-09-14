#include <stdio.h>

char *my_strcpy(char *str1, char *str2)
{
    int length = 0;
    while (str1[length] != '\0')
    {
        str2[length] = str1[length];
        length++;
    }
    str1[length] = '\0';
    return str2;
}

int main()
{
	char string1[] = "this";
	char string2[10] = "that";

	printf("result string1: %s \n", string1);
	printf("result string2: %s \n", string2);

	my_strcpy(string1, string2);
	printf("result string2: %s \n", string2);
}

