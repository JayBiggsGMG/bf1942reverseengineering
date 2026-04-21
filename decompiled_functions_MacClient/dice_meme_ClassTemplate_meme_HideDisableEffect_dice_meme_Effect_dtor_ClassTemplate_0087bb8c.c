/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::HideDisableEffect,dice::meme::Effect>::~ClassTemplate
 * Entry: 0087bb8c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::HideDisableEffect, dice::meme::Effect>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::HideDisableEffect,dice::meme::Effect>::~ClassTemplate
          (ClassTemplate<dice::meme::HideDisableEffect,dice::meme::Effect> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


