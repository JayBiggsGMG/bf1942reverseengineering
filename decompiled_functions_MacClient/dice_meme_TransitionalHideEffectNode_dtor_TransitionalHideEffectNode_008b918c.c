/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransitionalHideEffectNode::~TransitionalHideEffectNode
 * Entry: 008b918c
 * Naming: semantic
 */


/* dice::meme::TransitionalHideEffectNode::~TransitionalHideEffectNode() */

void __thiscall
dice::meme::TransitionalHideEffectNode::~TransitionalHideEffectNode
          (TransitionalHideEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


