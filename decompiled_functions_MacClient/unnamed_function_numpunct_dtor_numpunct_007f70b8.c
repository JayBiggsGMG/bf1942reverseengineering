/*
 * Program: Battlefield 1942
 * Function: std::numpunct<char>::~numpunct
 * Entry: 007f70b8
 * Naming: semantic
 */


/* std::numpunct<char>::~numpunct() */

void __thiscall std::numpunct<char>::~numpunct(numpunct<char> *this)

{
  *(undefined ***)this = &PTR__numpunct_00966c08;
  string::~string((string *)(this + 0x24));
  string::~string((string *)(this + 0x18));
  string::~string((string *)(this + 0xc));
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


