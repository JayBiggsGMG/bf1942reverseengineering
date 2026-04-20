/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::IntData
 * Entry: 0050ed80
 * Naming: semantic
 */


/* dice::meme::IntData::IntData(int, char const*) */

void __thiscall dice::meme::IntData::IntData(IntData *this,int param_1,char *param_2)

{
  Data::Data((Data *)this,param_2);
  *(undefined ***)this = &PTR__IntData_0092f014;
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


