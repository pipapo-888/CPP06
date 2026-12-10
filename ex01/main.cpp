#include "Data.hpp"
#include "Serializer.hpp"

#include <iostream>

static void test(Data *original)
{
	uintptr_t	raw = Serializer::serialize(original);
	Data		*restored = Serializer::deserialize(raw);

	std::cout << "original : " << original << std::endl;
	std::cout << "raw      : " << raw
		<< " (hex: 0x" << std::hex << raw << std::dec << ")" << std::endl;
	std::cout << "restored : " << restored << std::endl;

	if (restored == original)
		std::cout << "result   : OK (restored == original)" << std::endl;
	else
		std::cout << "result   : KO (restored != original)" << std::endl;

	if (restored)
		std::cout << "content  : id=" << restored->id
			<< ", name=" << restored->name << std::endl;
	std::cout << std::endl;
}

int main()
{
	std::cout << "--- stack object ---" << std::endl;
	Data stackData(42, "stack");
	test(&stackData);

	std::cout << "--- heap object ---" << std::endl;
	Data *heapData = new Data(7, "heap");
	test(heapData);
	delete heapData;

	std::cout << "--- NULL pointer ---" << std::endl;
	test(NULL);

	return 0;
}
