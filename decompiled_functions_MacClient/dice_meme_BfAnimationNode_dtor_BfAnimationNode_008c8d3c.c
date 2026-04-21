/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAnimationNode::~BfAnimationNode
 * Entry: 008c8d3c
 * Naming: semantic
 */


/* dice::meme::BfAnimationNode::~BfAnimationNode() */

void __thiscall dice::meme::BfAnimationNode::~BfAnimationNode(BfAnimationNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


