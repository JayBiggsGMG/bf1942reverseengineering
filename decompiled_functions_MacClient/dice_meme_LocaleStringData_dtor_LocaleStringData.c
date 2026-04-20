/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::~LocaleStringData
 * Entry: 00345678
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::~LocaleStringData() */

void __thiscall dice::meme::LocaleStringData::~LocaleStringData(LocaleStringData *this)

{
  *(undefined ***)this = &PTR__LocaleStringData_00922418;
  std::wstring::~wstring((wstring *)(this + 0xc));
  StringData::~StringData((StringData *)this);
  return;
}


