/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::~ClassTemplate
 * Entry: 008bfb54
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Object, dice::meme::RuntimeObject>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::~ClassTemplate
          (ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


