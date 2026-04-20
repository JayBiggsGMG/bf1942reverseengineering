/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::Style
 * Entry: 005248ac
 * Naming: semantic
 */


/* dice::meme::Style::Style(char const*, int) */

void __thiscall dice::meme::Style::Style(Style *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Style_00932ab8;
  *(int *)(this + 4) = param_2;
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  return;
}


