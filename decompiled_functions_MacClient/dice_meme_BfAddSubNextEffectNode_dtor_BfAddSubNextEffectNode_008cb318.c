/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAddSubNextEffectNode::~BfAddSubNextEffectNode
 * Entry: 008cb318
 * Naming: semantic
 */


/* dice::meme::BfAddSubNextEffectNode::~BfAddSubNextEffectNode() */

void __thiscall
dice::meme::BfAddSubNextEffectNode::~BfAddSubNextEffectNode(BfAddSubNextEffectNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8cb330;
  *(undefined ***)this = &PTR__BfAddSubNextEffectNode_00940588;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


