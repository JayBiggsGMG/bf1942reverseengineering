/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TypeEvent,dice::meme::Event>::~ClassTemplate
 * Entry: 008c0f18
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TypeEvent, dice::meme::Event>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::TypeEvent,dice::meme::Event>::~ClassTemplate
          (ClassTemplate<dice::meme::TypeEvent,dice::meme::Event> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


