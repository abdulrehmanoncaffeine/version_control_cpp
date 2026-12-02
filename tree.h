#ifndef TREE_H
#define TREE_H
#include <iostream>
#include "object.h"
#include <vector>
using namespace std;
class tree : public object
{
    private:
    vector<pair<string , string>>entries; //vector made where each entry is a filename + hash pair
    public:
    tree(); //defualt constructor made 
    void addEntry(string name ,string hash); //entries added 
    string serialize();//just loop through entries and return them as a string
};
#endif
