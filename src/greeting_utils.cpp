#include <iostream>
#include "greeting_utils.h"

using std::cout, std::endl, std::string;

namespace GreetingUtils{
	string create_message(const string& name){
		//returns name with greeting
		string msg = "Hello, " + name + "!";
		return msg;
	}
	char* format_as_c_string(const string& msg){
		//copies msg onto char array and returns pointer
		size_t len = msg.size(); 
		char* copy_msg = new char[len + 1];
		for (int i= 0; i < len; i++){
			copy_msg[i] = msg[i];
			}
		copy_msg[len] = '\0';
		return copy_msg;
	}
}
		
