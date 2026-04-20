/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode>::~ClassTemplate
 * Entry: 008bab64
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::StackPathNode, dice::meme::PathNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode>::~ClassTemplate
          (ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


