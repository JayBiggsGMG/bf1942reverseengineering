/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::~BfFixedSliderNode
 * Entry: 008ce83c
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::~BfFixedSliderNode() */

void __thiscall dice::meme::BfFixedSliderNode::~BfFixedSliderNode(BfFixedSliderNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8ce854;
  *(undefined ***)this = &PTR__BfFixedSliderNode_00941514;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


