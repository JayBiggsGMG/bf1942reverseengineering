/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringRefData::StringRefData
 * Entry: 00511888
 * Naming: semantic
 */


/* dice::meme::StringRefData::StringRefData(char**, char const*) */

void __thiscall
dice::meme::StringRefData::StringRefData(StringRefData *this,char **param_1,char *param_2)

{
  Data::Data((Data *)this,param_2);
  *(undefined ***)this = &PTR__StringRefData_0092f8cc;
  *(char ***)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  if (param_1 == (char **)0x0) {
    *(StringRefData **)(this + 8) = this + 0xc;
  }
  return;
}


