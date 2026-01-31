#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "random_pass.h"

int main()
{
	srand(time(NULL));

	int pass_size = 20;

	char my_pass[pass_size + 1];

	generate_password(my_pass, pass_size);

	printf("My password is: %s\n", my_pass);

	return 0;
}
