#include <iostream>
#include "commit.h"
#include "object.h" //including header files 
#include <ctime> //including ctime library so that we could store at what time the files got secured 
using namespace std;
commit::commit(string author, string text, string time, string parenthash, string message) : object("commit")
{
    this->authors = author; //storing name of author 
    this->messages = message; //storing messages 
    this->timestamp = time;
    this->treeHash = text;
    this->parentHash = parenthash;
    computeHash(); //calling compute hash to compute hash and then store all of them in strings 
} //using serialize fucntion 
string commit :: serialize()
{
    string result = ""; //empty string containing nothing 
    result+=  authors + " " +  treeHash + " " + timestamp + " " +  hash + " " + messages + "\n" ;
    return result; //returning string 
}
string commit::getAuthor()
{
    return authors;
}
string commit::getMessage()
{
    return messages;
}
string commit::getParentHash()
{
    return parentHash;
}
