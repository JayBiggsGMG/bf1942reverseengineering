/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusEffectNode::~FocusEffectNode
 * Entry: 008b929c
 * Naming: semantic
 */


/* dice::meme::FocusEffectNode::~FocusEffectNode() */

void __thiscall dice::meme::FocusEffectNode::~FocusEffectNode(FocusEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


