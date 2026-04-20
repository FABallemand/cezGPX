#ifndef DEF_COPYRIGHT
#define DEF_COPYRIGHT

#include <string>

using namespace std;

class Copyright {
    string tag;        //< XML tag
    string author;     //< Author
    unsigned int year; //< Year TODO check type
    string license;    //< License

  public:
    Copyright(string tag, string author, unsigned int year, string license)
        : tag(tag), author(author), year(year), license(license) {}

    string getTag() { return tag; }

    string getAuthor() { return author; }

    unsigned int getYear() { return year; }

    string getLicense() { return license; }
};

#endif