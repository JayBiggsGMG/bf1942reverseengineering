/*
 * Program: Battlefield 1942
 * Function: dice::meme::Function::Function
 * Entry: 00515a64
 * Naming: semantic
 */


/* dice::meme::Function::Function(char const*) */

void __thiscall dice::meme::Function::Function(Function *this,char *param_1)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Function_0092ff60;
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  return;
}


