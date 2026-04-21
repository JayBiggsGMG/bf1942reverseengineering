/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ButtonEvent,dice::meme::TypeEvent>::~ClassTemplate
 * Entry: 008c082c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ButtonEvent, dice::meme::TypeEvent>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::ButtonEvent,dice::meme::TypeEvent>::~ClassTemplate
          (ClassTemplate<dice::meme::ButtonEvent,dice::meme::TypeEvent> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


