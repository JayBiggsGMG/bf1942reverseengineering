/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect>::~ClassTemplate
 * Entry: 008b4b7c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::MoveClipEffect, dice::meme::ClipEffect>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect>::~ClassTemplate
          (ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


