/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::BfLocaleStringData
 * Entry: 005fd494
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::BfLocaleStringData(char const*) */

void __thiscall
dice::meme::BfLocaleStringData::BfLocaleStringData(BfLocaleStringData *this,char *param_1)

{
  Data::Data((Data *)this,param_1);
  *(undefined ***)this = &PTR__BfLocaleStringData_00940b78;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (BfLocaleStringData)0x1;
  this[0x21] = (BfLocaleStringData)0x0;
  this[0x22] = (BfLocaleStringData)0x0;
  std::wstring::assign((wstring *)(this + 8),L"");
  return;
}


