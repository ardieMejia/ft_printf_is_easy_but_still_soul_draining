#include "../fuzzing/ft_printf.h"
#include <stdio.h>


#define PRINT(str) printf("\n%s", (str))
#define PRINT_LITERAL(x) printf("\n%s\n", #x)


int main(int argc, char ** argv){

	

	int return_n;
	int num = 12;
	int nombor = -1233;
	void *nothing;

	nothing = NULL;

	char * stupid_c_strings = "ardie";
	char * nasty_c_strings = NULL;
	
	return_n = printf("hello %c there", 'a');
	PRINT_LITERAL(printf("hello %c there", 'a'));
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");

	return_n = ft_printf("hello %c there", 'a');
	PRINT_LITERAL(ft_printf("hello %c there", 'a'));
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");

	// c s p d i u x X %
	return_n = printf("hello %s here", stupid_c_strings);
	PRINT_LITERAL(printf("hello %s here", stupid_c_strings));
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	return_n = ft_printf("hello %s here", stupid_c_strings);
	PRINT_LITERAL(ft_printf("hello %s here", stupid_c_strings));
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	// c s p d i u x X %
	return_n = printf("hello %s here", nasty_c_strings);
	PRINT_LITERAL(printf("hello %s here", nasty_c_strings));
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	return_n = ft_printf("hello %s here", nasty_c_strings);
	PRINT_LITERAL(ft_printf("hello %s here", nasty_c_strings));
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");

	
	return_n = printf("address %p here", &num);
	PRINT_LITERAL(
		printf("address %p here", num&)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	return_n = ft_printf("address %p here", &num);
	PRINT_LITERAL(
		ft_printf("address %p here", num&)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");



	return_n = printf("address %p here", nothing);
	PRINT_LITERAL(
		printf("address %p here", nothing)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	return_n = ft_printf("address %p here", nothing);
	PRINT_LITERAL(
		ft_printf("address %p here", nothing)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");




  	
	return_n = printf("numbers %d here", nombor);
	PRINT_LITERAL(
		printf("numbers %d here", nombor)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	return_n = ft_printf("numbers %d here", nombor);
	PRINT_LITERAL(
		ft_printf("numbers %d here", nombor)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");


	
	
	return_n = printf("also numbers %i here", nombor);
	PRINT_LITERAL(
		printf("also numbers %i here", nombor)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	return_n = ft_printf("also numbers %i here", nombor);
	PRINT_LITERAL(
		ft_printf("also numbers %i here", nombor)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");


	
	
	
	return_n = printf("also numbers %u here", nombor);
	PRINT_LITERAL(
		printf("also numbers %u here", nombor)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	return_n = ft_printf("also numbers %u here", nombor);
	PRINT_LITERAL(
		ft_printf("also numbers %u here", nombor)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");


	
	return_n = printf("also numbers here %x and here %x", num, 255);
	PRINT_LITERAL(
		printf("also numbers here %x and here %x", num, 255);
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	/* return_n = ft_printf("also numbers here %d and here %d", num, 255); */
	return_n = ft_printf("also numbers here %x and here %x", num, 255);
	PRINT_LITERAL(
		ft_printf("also numbers here %x and here %x", num, 255)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");


	
	return_n = printf("also numbers here %x and here %x", -1, -255);
	PRINT_LITERAL(
		printf("also numbers here %x and here %x", -1, -255);
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	/* return_n = ft_printf("also numbers here %d and here %d", num, 255); */
	return_n = ft_printf("also numbers here %x and here %x", -1, -255);
	PRINT_LITERAL(
		ft_printf("also numbers here %x and here %x", -1, -255);
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");

	
	return_n = printf("also numbers here %X and here %X", num, 255);
	PRINT_LITERAL(
		printf("also numbers here %X and here %X", num, 255);
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	/* return_n = ft_printf("also numbers here %d and here %d", num, 255); */
	return_n = ft_printf("also numbers here %X and here %X", num, 255);
	PRINT_LITERAL(
		ft_printf("also numbers here %X and here %X", num, 255)
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");



	printf("\n \n");
	printf("\n \n");


	return_n = printf("%yTest%_Percent: %d%%%%%\n", 50);
	PRINT_LITERAL(
		printf("%yTets%_Percent: %d%%%%%\n", 50);
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");
	
	/* return_n = ft_printf("also numbers here %d and here %d", num, 255); */
	return_n = ft_printf("%yTest%_Percent: %d%%%%%\n", 50);
	PRINT_LITERAL(
		ft_printf("%yTest%_Percent: %d%%%%%\n", 50);
		);
	printf("\n returns:-- %d\n", return_n);
	printf("\n \n");


	

	ft_printf("%_Percent: %d%%%%%\n", 50);
	printf("%_Percent: %d%%%%%\n", 50);


	

	/*
		int x = 12;
	void *null_ptr = NULL;
	char *y = NULL;
	
	ft_printf("Hello %a world\n");

	ft_printf("len1: %d\n", ft_printf("Char: %c|%c|%c\n", 'A', 'z', '5'));
	printf("len2: %d\n", printf("Char: %c|%c|%c\n", 'A', 'z', '5'));
	
	ft_printf("len1: %d\n", ft_printf("Str: %s, Null str: %s\n", "Hello", y));
	printf("len1: %d\n", printf("Str: %s, Null str: %s\n", "Hello", y));
	
	ft_printf("len1: %d\n", ft_printf("Ptr: %p, Null: %p\n", &x, null_ptr));
	printf("len2: %d\n", printf("Ptr: %p, Null: %p\n", &x, null_ptr));
	
	ft_printf("len1: %d\n", ft_printf("Base10: %d\n", 2147483647));
	printf("len2: %d\n", printf("Base10: %d\n", 2147483647));
	
	ft_printf("len1: %d\n", ft_printf("Int: %i\n", 2147483647));
	printf("len2: %d\n", printf("Int: %i\n", 2147483647));
	
	ft_printf("len1: %d\n", ft_printf("Unsigned base10: %u\n", -1234567));
	printf("len2: %d\n", printf("Unsigned base10: %u\n", -1234567));

	ft_printf("len1: %d\n", ft_printf("Base16 lower: %x\n", 1234567));
	printf("len2: %d\n", printf("Base16 lower: %x\n", 1234567));

	ft_printf("len1: %d\n", ft_printf("Base16 upper: %X\n", 1234567));
	printf("len2: %d\n", printf("Base16 upper: %X\n", 1234567));
	
	ft_printf("len1: %d\n", ft_printf("%_Percent: %d%%%%%\n", 50));
	printf("len2: %d\n", printf("Percent: %d%%\n", 50));
	*/

	return (0);


}
