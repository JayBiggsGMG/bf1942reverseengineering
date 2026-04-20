/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSliderNode::~BfSliderNode
 * Entry: 008ce7a4
 * Naming: semantic
 */


/* dice::meme::BfSliderNode::~BfSliderNode() */

void __thiscall dice::meme::BfSliderNode::~BfSliderNode(BfSliderNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8ce7bc;
  *(undefined ***)this = &PTR__BfSliderNode_009415e8;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


