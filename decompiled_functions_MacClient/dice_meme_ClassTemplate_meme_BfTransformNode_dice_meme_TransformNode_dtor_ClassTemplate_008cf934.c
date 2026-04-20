/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode>::~ClassTemplate
 * Entry: 008cf934
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfTransformNode,
   dice::meme::TransformNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode>::~ClassTemplate
          (ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


