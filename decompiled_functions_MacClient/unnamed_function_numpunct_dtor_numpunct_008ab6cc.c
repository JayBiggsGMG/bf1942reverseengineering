/*
 * Program: Battlefield 1942
 * Function: std::numpunct<wchar_t>::~numpunct
 * Entry: 008ab6cc
 * Naming: semantic
 */


/* std::numpunct<wchar_t>::~numpunct() */

void __thiscall std::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  *(undefined ***)this = &PTR__numpunct_0096fb70;
  wstring::~wstring((wstring *)(this + 0x28));
  wstring::~wstring((wstring *)(this + 0x1c));
  string::~string((string *)(this + 0x10));
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


