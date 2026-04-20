#ifndef DEF_LINK
#define DEF_LINK

#include <string>

using namespace std;

class Link {
    string tag;  //< XML tag
    string href; //< URL of hyperlink
    string text; //< Text of hyperlink
    string type; //< Mime type of content

  public:
    Link(string tag, string href, string text, string type)
        : tag(tag), href(href), text(text), type(type) {}

    string getTag() { return tag; }

    string getHref() { return href; }

    string getText() { return text; }

    string getType() { return type; }
};

#endif