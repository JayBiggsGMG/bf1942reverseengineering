/*
 * Program: Battlefield 1942
 * Function: dice::meme::BaseClassTemplate<dice::meme::RuntimeObject>::~BaseClassTemplate
 * Entry: 008bfd88
 * Naming: semantic
 */


/* dice::meme::BaseClassTemplate<dice::meme::RuntimeObject>::~BaseClassTemplate() */

void __thiscall
dice::meme::BaseClassTemplate<dice::meme::RuntimeObject>::~BaseClassTemplate
          (BaseClassTemplate<dice::meme::RuntimeObject> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


