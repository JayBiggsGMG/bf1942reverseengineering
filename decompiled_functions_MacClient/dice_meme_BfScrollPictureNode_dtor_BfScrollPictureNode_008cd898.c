/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfScrollPictureNode::~BfScrollPictureNode
 * Entry: 008cd898
 * Naming: semantic
 */


/* dice::meme::BfScrollPictureNode::~BfScrollPictureNode() */

void __thiscall dice::meme::BfScrollPictureNode::~BfScrollPictureNode(BfScrollPictureNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cd8b0;
  *(undefined ***)this = &PTR__BfScrollPictureNode_00940ea8;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


