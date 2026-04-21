/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNodeSize::~BfTransformNodeSize
 * Entry: 008cfa78
 * Naming: semantic
 */


/* dice::meme::BfTransformNodeSize::~BfTransformNodeSize() */

void __thiscall dice::meme::BfTransformNodeSize::~BfTransformNodeSize(BfTransformNodeSize *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cfa90;
  *(undefined ***)this = &PTR__BfTransformNodeSize_0094199c;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


