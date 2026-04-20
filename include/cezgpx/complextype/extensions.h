#ifndef DEF_EXTENSIONS
#define DEF_EXTENSIONS

#include <string>
#include <vector>

using namespace std;

class Extensions {
    string tag; //< XML tag
                // TODO

  public:
    Extensions(string tag) : tag(tag) {}

    string getTag() { return tag; }
};

#endif