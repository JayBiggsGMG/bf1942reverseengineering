/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect>::~ClassTemplate
 * Entry: 008b5e14
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SinMoveEffect, dice::meme::MoveEffect>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect>::~ClassTemplate
          (ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


