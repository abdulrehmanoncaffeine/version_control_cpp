#include <iostream>
#include "blob.h"
using namespace std;
Blob :: Blob(string content) : object("blob"){
    this->text = content;
    computeHash();
}
string Blob::serialize()
{
   return text;
}