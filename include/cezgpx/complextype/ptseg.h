#ifndef DEF_PTSEG
#define DEF_PTSEG

#include <string>
#include <vector>

#include "pt.h"

using namespace std;

class Ptseg {
    string tag;    //< XML tag
    vector<Pt> pt; //< Points TODO

  public:
    Ptseg(string tag) : tag(tag) {}

    string getTag() { return tag; }
};

#endif