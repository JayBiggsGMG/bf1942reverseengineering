/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotFocusEffectNode::~NotFocusEffectNode
 * Entry: 008b9324
 * Naming: semantic
 */


/* dice::meme::NotFocusEffectNode::~NotFocusEffectNode() */

void __thiscall dice::meme::NotFocusEffectNode::~NotFocusEffectNode(NotFocusEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


