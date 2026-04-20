/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Node,dice::meme::Object>::~ClassTemplate
 * Entry: 008ba908
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Node, dice::meme::Object>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::Node,dice::meme::Object>::~ClassTemplate
          (ClassTemplate<dice::meme::Node,dice::meme::Object> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


