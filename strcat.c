#include <stdio.h>

char *my_strcat(char *str1, char *str2)
{
	int lengthStr1 = 0;
	int lengthStr2 = 0;

	while(str1[lengthStr1] != '\0') {
		lengthStr1++;
	}

	while (str2[lengthStr2] != '\0') {
		str1[lengthStr1] = str2[lengthStr2];
		lengthStr1++;
		lengthStr2++;
	}
	return str1;
}

int main()
{
	char string1[100] = "text1";
	char string2[] = "text2";

	my_strcat(string1, string2);

	printf("result %s", string1);

}
