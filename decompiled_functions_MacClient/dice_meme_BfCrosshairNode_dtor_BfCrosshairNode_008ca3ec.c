/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCrosshairNode::~BfCrosshairNode
 * Entry: 008ca3ec
 * Naming: semantic
 */


/* dice::meme::BfCrosshairNode::~BfCrosshairNode() */

void __thiscall dice::meme::BfCrosshairNode::~BfCrosshairNode(BfCrosshairNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


