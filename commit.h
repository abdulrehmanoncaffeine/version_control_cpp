#ifndef COMMIT_H
#define COMMIT_H
#include <iostream>
#include "object.h"
#include <ctime>
#include <string> //all the libraries included 
using namespace std;
class commit : public object //inheritance achieved 
{
    private:
    string authors; //private members that included every information about the file that is to be saved 
     //actual text in the file
    string treeHash;
    string parentHash;
    string timestamp; //time when it was saved 
    string messages;
    public:
    string getAuthor();
    string getMessage();
    string getParentHash();
    commit(string author ,string text , string time , string hash,string message); //parametrized copy constructor storing everything made 
    string serialize();//converting every name into hash message 
};
#endif