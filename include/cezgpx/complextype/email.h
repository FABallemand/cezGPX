#ifndef DEF_EMAIL
#define DEF_EMAIL

#include <string>

using namespace std;

class Email {
    string tag;    //< XML tag
    string id;     //< ID
    string domain; //< Domain

  public:
    Email(string tag, string id, string domain)
        : tag(tag), id(id), domain(domain) {}

    string getTag() { return tag; }

    string getId() { return id; }

    string getDomain() { return domain; }
};

#endif