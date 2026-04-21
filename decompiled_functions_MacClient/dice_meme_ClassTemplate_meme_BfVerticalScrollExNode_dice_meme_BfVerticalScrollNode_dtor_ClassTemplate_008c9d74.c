/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVerticalScrollExNode,dice::meme::BfVerticalScrollNode>::~ClassTemplate
 * Entry: 008c9d74
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVerticalScrollExNode,
   dice::meme::BfVerticalScrollNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfVerticalScrollExNode,dice::meme::BfVerticalScrollNode>::
~ClassTemplate(ClassTemplate<dice::meme::BfVerticalScrollExNode,dice::meme::BfVerticalScrollNode>
               *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


