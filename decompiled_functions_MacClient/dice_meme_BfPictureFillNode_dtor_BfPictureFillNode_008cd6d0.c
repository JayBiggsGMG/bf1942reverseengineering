/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPictureFillNode::~BfPictureFillNode
 * Entry: 008cd6d0
 * Naming: semantic
 */


/* dice::meme::BfPictureFillNode::~BfPictureFillNode() */

void __thiscall dice::meme::BfPictureFillNode::~BfPictureFillNode(BfPictureFillNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cd6e8;
  *(undefined ***)this = &PTR__BfPictureFillNode_00941124;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


