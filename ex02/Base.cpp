#include "Base.hpp"

#include <cstdlib>

Base::~Base()
{
}

Base* Base::generate()
{
	unsigned int ranNum = std::rand();
	
	switch(ranNum % 3)
	{
		case 0:
			return new A; 
	}
}