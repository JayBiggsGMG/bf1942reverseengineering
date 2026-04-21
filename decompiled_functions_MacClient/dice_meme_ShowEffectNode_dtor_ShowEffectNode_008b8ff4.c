/*
 * Program: Battlefield 1942
 * Function: dice::meme::ShowEffectNode::~ShowEffectNode
 * Entry: 008b8ff4
 * Naming: semantic
 */


/* dice::meme::ShowEffectNode::~ShowEffectNode() */

void __thiscall dice::meme::ShowEffectNode::~ShowEffectNode(ShowEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


