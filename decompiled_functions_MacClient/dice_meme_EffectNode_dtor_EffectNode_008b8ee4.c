/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectNode::~EffectNode
 * Entry: 008b8ee4
 * Naming: semantic
 */


/* dice::meme::EffectNode::~EffectNode() */

void __thiscall dice::meme::EffectNode::~EffectNode(EffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


