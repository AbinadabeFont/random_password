#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#include "random_pass.h"

void generate_password(char *buffer, int size_of_password)
{
	const char *uperCaseLaters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
   	const char *lowerCaseLaters = "abcdefghijklmnopqrstuvwxyz";
   	const char *numbers = "0123456789";
   	const char *specialChars = "!@#$%^&*()";
	char string[PASSWORD_SIZE] = "";
	
	strcat(string, uperCaseLaters);
	strcat(string, lowerCaseLaters);
	strcat(string, numbers);
	strcat(string, specialChars);

	int string_size = strlen(string);
	int iterations = size_of_password + 1;

	for(int i = 0; i < iterations; i++)
	{
		int index = rand() % string_size;

		buffer[i] = string[index];
	}

	buffer[size_of_password] = '\0';
}
