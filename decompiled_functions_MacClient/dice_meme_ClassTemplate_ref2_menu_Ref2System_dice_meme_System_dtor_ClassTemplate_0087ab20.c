/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::ref2::menu::Ref2System,dice::meme::System>::~ClassTemplate
 * Entry: 0087ab20
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::ref2::menu::Ref2System, dice::meme::System>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::ref2::menu::Ref2System,dice::meme::System>::~ClassTemplate
          (ClassTemplate<dice::ref2::menu::Ref2System,dice::meme::System> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


