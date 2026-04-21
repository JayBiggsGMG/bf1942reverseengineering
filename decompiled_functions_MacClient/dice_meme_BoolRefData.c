/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolRefData::BoolRefData
 * Entry: 0050cad8
 * Naming: semantic
 */


/* dice::meme::BoolRefData::BoolRefData(__bool8*, char const*) */

void __thiscall
dice::meme::BoolRefData::BoolRefData(BoolRefData *this,__bool8 *param_1,char *param_2)

{
  Data::Data((Data *)this,param_2);
  *(undefined ***)this = &PTR__BoolRefData_0092eac0;
  *(__bool8 **)(this + 8) = param_1;
  this[0xc] = (BoolRefData)0x0;
  if (param_1 == (__bool8 *)0x0) {
    *(BoolRefData **)(this + 8) = this + 0xc;
  }
  return;
}


