#ifndef BLOB_H
#define BLOB_H
#include <iostream>
#include <string>
#include "object.h"
using namespace std;
class Blob : public object
{
    private:
    string text;
    public:
    Blob(string content); //constructor 
    string serialize();
};
#endif