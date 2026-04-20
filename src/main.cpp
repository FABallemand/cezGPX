#include <iostream>
#include <xercesc/dom/DOM.hpp>
#include <xercesc/parsers/XercesDOMParser.hpp>
#include <xercesc/sax/HandlerBase.hpp>
#include <xercesc/util/PlatformUtils.hpp>

#include <cezgpx/simpletype/degrees.h>

using namespace xercesc;

int main(int argc, char *argv[])
{
    Degrees test(180);
    std::cout << test.get() << std::endl;

    std::cout << "Hello world!" << std::endl;
    return 0;
}