/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PathNode,dice::meme::NameNode>::~ClassTemplate
 * Entry: 008bab2c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PathNode, dice::meme::NameNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::PathNode,dice::meme::NameNode>::~ClassTemplate
          (ClassTemplate<dice::meme::PathNode,dice::meme::NameNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


