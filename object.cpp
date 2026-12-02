#include <iostream>
#include <sstream>
#include <iomanip>
#include "object.h"
using namespace std;
object :: object(string types)
{
    this->type = types;
}
string object::getType()
{
    return type ;
}
string object::getHash()  
{
    return hash;
}
void object::computeHash() {
    string data = type + ":" + serialize();
    size_t h = std::hash<string>{}(data); //built in hasher, feed it string and it would convert it into a large number
    stringstream ss; //object created of type stringstream ss where the large number is fed and it is converted into hexa decimal number 
    ss << hex << setw(16) << setfill('0') << h; //(hex)->use hexa decimal format, setw(16)->set string length to 16, setfill('0)->if smaller than 16 add zeros
    this->hash = ss.str(); //store the string into hash
}