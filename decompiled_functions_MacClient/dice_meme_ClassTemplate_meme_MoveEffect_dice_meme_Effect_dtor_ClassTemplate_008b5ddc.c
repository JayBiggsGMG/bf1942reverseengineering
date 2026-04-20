/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::MoveEffect,dice::meme::Effect>::~ClassTemplate
 * Entry: 008b5ddc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::MoveEffect, dice::meme::Effect>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::MoveEffect,dice::meme::Effect>::~ClassTemplate
          (ClassTemplate<dice::meme::MoveEffect,dice::meme::Effect> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


