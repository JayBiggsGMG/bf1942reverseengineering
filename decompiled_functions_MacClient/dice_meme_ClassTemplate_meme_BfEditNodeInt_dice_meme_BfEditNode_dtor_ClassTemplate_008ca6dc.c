/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfEditNodeInt,dice::meme::BfEditNode>::~ClassTemplate
 * Entry: 008ca6dc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfEditNodeInt, dice::meme::BfEditNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfEditNodeInt,dice::meme::BfEditNode>::~ClassTemplate
          (ClassTemplate<dice::meme::BfEditNodeInt,dice::meme::BfEditNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


