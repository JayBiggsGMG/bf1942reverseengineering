/*
 * Program: Battlefield 1942
 * Function: dice::meme::NormalToFocusEffectNode::~NormalToFocusEffectNode
 * Entry: 008b9214
 * Naming: semantic
 */


/* dice::meme::NormalToFocusEffectNode::~NormalToFocusEffectNode() */

void __thiscall
dice::meme::NormalToFocusEffectNode::~NormalToFocusEffectNode(NormalToFocusEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


