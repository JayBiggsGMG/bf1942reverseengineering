/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransitionalEffectNode::~TransitionalEffectNode
 * Entry: 008b907c
 * Naming: semantic
 */


/* dice::meme::TransitionalEffectNode::~TransitionalEffectNode() */

void __thiscall
dice::meme::TransitionalEffectNode::~TransitionalEffectNode(TransitionalEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


