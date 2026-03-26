#include <iostream>
#include <cctype>
//using namespace std; / es para evitar poner std::

int main(int argc, char **argv)
{
	for(int i = 1 ; i < argc ; i++)
	{
		std::string s = argv[i];
		for(char &c : s)
			c = toupper(c);
		std::cout << s;
	}
	if(argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	std::cout << std::endl;
	return 0;
}