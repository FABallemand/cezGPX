#ifndef DEF_PERSON
#define DEF_PERSON

#include <string>

#include "email.h"
#include "link.h"

using namespace std;

class Person {
    string tag;  //< XML tag
    string name; //< Name
    Email email; //< Email
    Link link;   //< Link

  public:
    Person(string tag, string name, Email email, Link link)
        : tag(tag), name(name), email(email), link(link) {}

    string getTag() { return tag; }

    string getName() { return name; }

    Email getEmail() { return email; }

    Link getLink() { return link; }
};

#endif