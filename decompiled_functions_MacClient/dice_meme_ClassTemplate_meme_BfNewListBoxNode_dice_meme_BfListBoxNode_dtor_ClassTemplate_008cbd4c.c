/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode>::~ClassTemplate
 * Entry: 008cbd4c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,
   dice::meme::BfListBoxNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode>::~ClassTemplate
          (ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


