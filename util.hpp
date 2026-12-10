#ifndef UTIL_HPP
#define UTIL_HPP

#include <string>

inline std::string format_filename(std::string s) { 
	if(!s.ends_with(".txt")) s += ".txt";
	return s; 
}

#endif