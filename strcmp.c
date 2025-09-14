#include <stdio.h>

int my_strcmp(const char *str1, const char *str2)
{
	int i = 0;
	while(str1[i] != '\0')
	{
		if (str1[i] != str2[i]) {
			return (unsigned char)str1[i] - (unsigned char)str2[i];
		}
		i++;
	}
	return (unsigned char)str1[i] - (unsigned char)str2[i];
}

int main()
{
	char string1[] = "string1";
	char string2[] = "string1";

	my_strcmp(string1, string2);
	int result = my_strcmp(string1, string2);
	if(result == 0)
	    printf("same\n");
	else
	    printf("different\n");
}
