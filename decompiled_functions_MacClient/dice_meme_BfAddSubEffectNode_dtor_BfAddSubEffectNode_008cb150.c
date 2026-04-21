/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAddSubEffectNode::~BfAddSubEffectNode
 * Entry: 008cb150
 * Naming: semantic
 */


/* dice::meme::BfAddSubEffectNode::~BfAddSubEffectNode() */

void __thiscall dice::meme::BfAddSubEffectNode::~BfAddSubEffectNode(BfAddSubEffectNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cb168;
  *(undefined ***)this = &PTR__BfAddSubEffectNode_00940710;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


