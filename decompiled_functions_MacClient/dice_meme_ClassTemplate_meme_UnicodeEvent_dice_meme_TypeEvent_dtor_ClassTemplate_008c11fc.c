/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::UnicodeEvent,dice::meme::TypeEvent>::~ClassTemplate
 * Entry: 008c11fc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::UnicodeEvent, dice::meme::TypeEvent>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::UnicodeEvent,dice::meme::TypeEvent>::~ClassTemplate
          (ClassTemplate<dice::meme::UnicodeEvent,dice::meme::TypeEvent> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


