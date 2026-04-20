/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusToPressedEffectNode::~FocusToPressedEffectNode
 * Entry: 008b9434
 * Naming: semantic
 */


/* dice::meme::FocusToPressedEffectNode::~FocusToPressedEffectNode() */

void __thiscall
dice::meme::FocusToPressedEffectNode::~FocusToPressedEffectNode(FocusToPressedEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


