#include "Data.hpp"

Data::Data() : id(0), name("") {}

Data::Data(int id, const std::string &name) : id(id), name(name) {}

Data::Data(const Data &obj) : id(obj.id), name(obj.name) {}

Data &Data::operator=(const Data &obj)
{
	if (this != &obj)
	{
		id = obj.id;
		name = obj.name;
	}
	return *this;
}

Data::~Data() {}

