#include "commands.hpp"
#include "util.hpp"
#include <iostream> 

bool handle_encrypt(int argc) {
	if(argc < 4) {
		std::cerr << "usage: ./muk encrypt 'filename' 'key'\n";
		return false; 
	}

	return true;
}

bool handle_decrypt(int argc) {
	if(argc < 4) {
		std::cerr << "usage: ./muk decrypt 'filename' 'key'\n"; 
		return false; 
	}

	return true; 
}