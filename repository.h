#ifndef REPOSITORY_H
#define REPOSITORY_H
#include <iostream>
#include <map>
#include "object.h"
#include "tree.h"
using namespace std;
class repository
{
    private:
    string authorName;
    map<string,object *>m;
    string HEAD;
    public:
    repository();
    void addObject(object* obj);
    void createcommit(string message, tree* t);
    object*  getObject(string hash);
    void setAuthor(string name);
    string getHEAD();
    void log();
};
#endif