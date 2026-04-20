/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::~LocaleStringData
 * Entry: 003456c8
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::~LocaleStringData() */

void __thiscall dice::meme::LocaleStringData::~LocaleStringData(LocaleStringData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__LocaleStringData_00922418;
  std::wstring::~wstring((wstring *)(this + 0xc));
  StringData::~StringData((StringData *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


