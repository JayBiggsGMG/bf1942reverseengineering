/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedFocusToPressedEffectNode::~ExtendedFocusToPressedEffectNode
 * Entry: 008b94bc
 * Naming: semantic
 */


/* dice::meme::ExtendedFocusToPressedEffectNode::~ExtendedFocusToPressedEffectNode() */

void __thiscall
dice::meme::ExtendedFocusToPressedEffectNode::~ExtendedFocusToPressedEffectNode
          (ExtendedFocusToPressedEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


