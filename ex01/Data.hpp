#ifndef DATA_HPP
#define DATA_HPP

#include <string>

class Data
{
public:
	int			id;
	std::string	name;

	Data();
	Data(int id, const std::string &name);
	Data(const Data &obj);
	Data &operator=(const Data &obj);
	~Data();
};

#endif

