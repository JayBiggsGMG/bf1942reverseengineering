/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::WstringData
 * Entry: 00511b44
 * Naming: semantic
 */


/* dice::meme::WstringData::WstringData(wchar_t const*, char const*) */

void __thiscall
dice::meme::WstringData::WstringData(WstringData *this,wchar_t *param_1,char *param_2)

{
  undefined4 uVar1;
  
  Data::Data((Data *)this,param_2);
  *(undefined ***)this = &PTR__WstringData_0092f850;
  uVar1 = Memory::wstringDuplicate(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  return;
}


