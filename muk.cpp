#include "muk.hpp"
#include <fstream>
#include <iostream>

bool encrypt_file(const std::string& filename, const std::string& key) {
	std::ifstream file(filename, std::ios::binary);
	std::ofstream result("e" + filename, std::ios::binary);

	if(!file.is_open() || !result.is_open()) {
		std::cerr << "error: input or output file did not open successfully\n";
		return false; 
	}

	char c; 
	int i = 0;
	// actual logic of the encryption
	while(file.get(c)) {
		c = c ^ key[i % key.size()]; 
		result.put(c);
		i++;
	}

	return true;
}

bool decrypt_file(const std::string& filename, const std::string& key) {
	std::ifstream file(filename, std::ios::binary);

	if(!file.is_open()) {
		std::cerr << "error: file did not open successfully\n";
		return false;
	}

	char c; 
	int i = 0;
	// logic is diff from encryption a little bit, it displays the file in the terminal
	while(file.get(c)) {
		c = c ^ key[i % key.size()]; 
		std::cout << c;
		i++;
	}

	return true;
} 
