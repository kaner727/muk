#include "util.hpp"
#include "commands.hpp"
#include "muk.hpp"
#include <iostream>

int main(int argc, char* argv[]) {
	if(argc < 2) {
		std::cerr << "error: no command provided.\n use: './muk help' for usage.\n";  
		return 1;
	}

	switch(parse_command(argv[1])) {
		// CommandID defined in "commands.h"
		case CommandID::Encrypt: 
			if(handle_encrypt(argc)) {
				encrypt_file(argv[2], argv[3]);
			} 
			break;

		case CommandID::Decrypt: 
			if(handle_decrypt(argc)) {
				decrypt_file(argv[2], argv[3]);
			}
			break;		

		case CommandID::Help:
			std::cout << "commands: encrypt, decrypt\n";
			break;
		
		default:
			std::cerr << "uknown command: '" << argv[1] << "'\n";
			return 1; 
	}

	return 0;
}