#ifndef COMMANDS_HPP
#define COMMANDS_HPP

#include <unordered_map>
#include <string_view>

enum class CommandID {
	Unknown, 
	Encrypt, 
	Decrypt, 
	Help
}; 

inline const std::unordered_map<std::string_view, CommandID> commandMap = {
	{"encrypt", CommandID::Encrypt}, 
	{"decrypt", CommandID::Decrypt},
	{"help",    CommandID::Help}
};

inline CommandID parse_command(std::string_view cmd) {
	auto it = commandMap.find(cmd);
	if(it != commandMap.end()) {
		return it->second; 
	}
	return CommandID::Unknown;
}

bool handle_encrypt(int argc);
bool handle_decrypt(int argc);

#endif