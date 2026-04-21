/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CurserNode,dice::meme::Node>::~ClassTemplate
 * Entry: 0087afb0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CurserNode, dice::meme::Node>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::CurserNode,dice::meme::Node>::~ClassTemplate
          (ClassTemplate<dice::meme::CurserNode,dice::meme::Node> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


