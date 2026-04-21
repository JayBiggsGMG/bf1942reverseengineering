/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer>::~ClassTemplate
 * Entry: 008bd1a0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer, dice::meme::Pointer>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer>::~ClassTemplate
          (ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


