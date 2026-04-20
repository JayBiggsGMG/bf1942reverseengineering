/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::~WstringData
 * Entry: 00511bfc
 * Naming: semantic
 */


/* dice::meme::WstringData::~WstringData() */

void __thiscall dice::meme::WstringData::~WstringData(WstringData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__WstringData_0092f850;
  Memory::wstringDelete((wchar_t **)(this + 8));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


