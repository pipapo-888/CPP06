#ifndef SERIALIZE_HPP
#define SERIALIZE_HPP

#include <string>

class Serialize {
private:
    Serialize();
    Serialize(const Serialize& obj);
    Serialize& operator=(const Serialize& obj);
    ~Serialize();

public:
    // static void convert(const std::string &str);
};

#endif
