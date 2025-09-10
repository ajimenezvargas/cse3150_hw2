#include <iostream>
#include "greeting_utils.h"

using std::getline, std::cout, std::cin, std::endl, std::string;

int main(){
	//takes in input name, copies onto dynamically allocated array with helper file, and returns copy of string
	string name_input;
	cout << "";
	getline(cin, name_input);
	
	string greeting = GreetingUtils::create_message(name_input);
	char* dyn_string = GreetingUtils::format_as_c_string(greeting);

	cout << dyn_string << endl;
	delete[] dyn_string;
}


