#include <iostream>
#include "tinyxml2.h"
using namespace tinyxml2;
using namespace std;
int main(int argc, char* argv[])
{
  if (argc != 2)
  {
    cout << "Usage: " << argv[0] << " catalog.xml" << endl;
    return 1;
  }
  XMLDocument doc;
  if (doc.LoadFile(argv[1]) != XML_SUCCESS)
  {
    cout << "Unable to load XML file." << endl;
    return 1;
  }
  XMLElement* catalog = doc.FirstChildElement("catalog");
  for (XMLElement* book = catalog->FirstChildElement("book");
    book != nullptr;
    book = book->NextSiblingElement("book"))
  {
    XMLElement* title = book->FirstChildElement("title");
    if (title && title->GetText())
    {
      cout << title->GetText() << endl;
    }
  }
return 0;
}
