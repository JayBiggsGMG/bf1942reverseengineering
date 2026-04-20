/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode>::~ClassTemplate
 * Entry: 008c9260
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,
   dice::meme::BfButtonNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode>::~ClassTemplate
          (ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


