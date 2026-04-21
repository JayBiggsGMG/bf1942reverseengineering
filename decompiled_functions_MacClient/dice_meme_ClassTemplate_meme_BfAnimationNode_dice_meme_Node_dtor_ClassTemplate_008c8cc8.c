/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfAnimationNode,dice::meme::Node>::~ClassTemplate
 * Entry: 008c8cc8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfAnimationNode, dice::meme::Node>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfAnimationNode,dice::meme::Node>::~ClassTemplate
          (ClassTemplate<dice::meme::BfAnimationNode,dice::meme::Node> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


