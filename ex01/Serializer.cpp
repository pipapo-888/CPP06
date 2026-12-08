#include "Serializer.hpp"

Serializer::Serializer() {}

Serializer::Serializer(const Serializer &obj)
{
	(void)obj;
}

Serializer &Serializer::operator=(const Serializer &obj)
{
	(void)obj;
	return *this;
}

Serializer::~Serializer() {}

uintptr_t Serializer::serialize(Data *ptr)
{

}
Data Serializer::*deserialize(uintptr_t raw);