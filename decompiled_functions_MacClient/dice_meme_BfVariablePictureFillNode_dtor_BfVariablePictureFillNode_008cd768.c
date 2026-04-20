/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode::~BfVariablePictureFillNode
 * Entry: 008cd768
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode::~BfVariablePictureFillNode() */

void __thiscall
dice::meme::BfVariablePictureFillNode::~BfVariablePictureFillNode(BfVariablePictureFillNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cd780;
  *(undefined ***)this = &PTR__BfVariablePictureFillNode_00941050;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


