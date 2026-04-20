/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::Data
 * Entry: 0050cde0
 * Naming: semantic
 */


/* dice::meme::Data::Data(char const*) */

void __thiscall dice::meme::Data::Data(Data *this,char *param_1)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Data_0092ebb8;
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  return;
}


