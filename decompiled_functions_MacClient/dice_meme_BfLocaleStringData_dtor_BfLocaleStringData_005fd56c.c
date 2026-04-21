/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::~BfLocaleStringData
 * Entry: 005fd56c
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::~BfLocaleStringData() */

void __thiscall dice::meme::BfLocaleStringData::~BfLocaleStringData(BfLocaleStringData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfLocaleStringData_00940b78;
  std::wstring::~wstring((wstring *)(this + 8));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


