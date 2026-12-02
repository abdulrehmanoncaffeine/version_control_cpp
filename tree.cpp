#include <iostream>
#include <sstream>
#include <iomanip>
#include "object.h"
//Tree → knows about all files → each file has a hash → hash points to the Blob → Blob has the actual content
//links every file in the directory 
#include "tree.h"
using namespace std;
tree::tree() : object("tree") { //telling parent class object that the class made its type is tree
}
void tree::  addEntry(string name , string hash)
{
    entries.push_back({name , hash});
     //vector entries are added here using pushback function
    computeHash(); 
}
string tree :: serialize()
{
    string result = ""; //empty string containing nothing 
    for (int i = 0; i< entries.size() ; i++)//using for loop to enter the data and convert them to string 
    {
        result+=  entries[i].first + " " +  entries[i].second + "\n";
    }
    return result; //returning string 
}

