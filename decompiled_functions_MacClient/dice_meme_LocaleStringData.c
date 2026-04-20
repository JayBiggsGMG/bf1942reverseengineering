/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::LocaleStringData
 * Entry: 00345604
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::LocaleStringData(int, char const*) */

void __thiscall
dice::meme::LocaleStringData::LocaleStringData(LocaleStringData *this,int param_1,char *param_2)

{
  StringData::StringData((StringData *)this,(char *)0x0,param_2);
  *(undefined ***)this = &PTR__LocaleStringData_00922418;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(int *)(this + 0x18) = param_1;
  this[0x1c] = (LocaleStringData)0x0;
  return;
}


