#ifndef OBJECT_H
#define OBJECT_H
#include <iostream>
#include <string>
using namespace std;
class object
{
    protected: //protected members intialised 
    string type; 
    string hash;
    public:
    object(string types); //parametrized  constructor
    virtual string serialize() = 0;
    string getHash();
    string getType(); //for accessing protected variables 
    void computeHash();
    virtual ~object() {} //destructor 
};
#endif