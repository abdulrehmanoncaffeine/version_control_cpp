#include <iostream>
#include "repository.h"
#include "commit.h"
using namespace std;
repository::repository() //constructor where HEAD of the map and authorname is right now null
{
    HEAD = "";
    authorName = "";
}
void repository::setAuthor(string name) { authorName = name; } //authorName initialised 
string repository::getHEAD() { return HEAD; } //head getter 
void repository ::  addObject(object* obj) //at any given hash(key) -> a value obj is assigned to the map 
{
    m[obj->getHash()] = obj;
}
object* repository::getObject(string hash) //given the hash it would return the object from the ordered map 
{
    return m[hash];
}
void repository :: createcommit(string message, tree* t)
{
    //step 1. add a particular tree to the map
    m[t->getHash()] = t;
    //built a new commit class 
    commit *h = new commit(authorName , t->getHash() , "" , HEAD , message);
    m[h->getHash()] =h; //pointer placing hash on map as key and the the actual message as value for that key 
    HEAD = h->getHash(); //HEAD updated to the new commit mades hash and would done repeatedly for how many files we have  
}
void repository :: log()
{
    string currentHash = HEAD;
    while(currentHash != ""){
    object* obj = getObject(currentHash);
    commit* c = dynamic_cast<commit*>(obj); //using dynamic casting 
    //we dont know wether the object obj is actually commit or not or some any other type of object. dynamic casting solves this problem by knowing the 
//type of object on runtime . if its actually a commit the porcedure continues.. if not it returns a null ptr
        if(c == nullptr) break;
        else 
        {
            cout << "Author: " << c->getAuthor() << "\n";
            cout << "Message: " << c->getMessage() << "\n";
            cout << "Hash: " << c->getHash() << "\n";
        }
        currentHash = c->getParentHash();
    }
} 