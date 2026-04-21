/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PointerYData,dice::meme::Data>::~ClassTemplate
 * Entry: 008b3e04
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PointerYData, dice::meme::Data>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::PointerYData,dice::meme::Data>::~ClassTemplate
          (ClassTemplate<dice::meme::PointerYData,dice::meme::Data> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


