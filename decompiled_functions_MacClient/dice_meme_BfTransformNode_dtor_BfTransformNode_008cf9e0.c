/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNode::~BfTransformNode
 * Entry: 008cf9e0
 * Naming: semantic
 */


/* dice::meme::BfTransformNode::~BfTransformNode() */

void __thiscall dice::meme::BfTransformNode::~BfTransformNode(BfTransformNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cf9f8;
  *(undefined ***)this = &PTR__BfTransformNode_00941a70;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


