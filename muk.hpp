#ifndef MUK_HPP
#define MUK_HPP 

#include <string>

bool encrypt_file(const std::string& filename, const std::string& key);
bool decrypt_file(const std::string& filename, const std::string& key); 

#endif