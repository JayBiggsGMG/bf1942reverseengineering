/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::StringData
 * Entry: 00511490
 * Naming: semantic
 */


/* dice::meme::StringData::StringData(char const*, char const*) */

void __thiscall dice::meme::StringData::StringData(StringData *this,char *param_1,char *param_2)

{
  undefined4 uVar1;
  
  Data::Data((Data *)this,param_2);
  *(undefined ***)this = &PTR__StringData_0092f948;
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  return;
}


