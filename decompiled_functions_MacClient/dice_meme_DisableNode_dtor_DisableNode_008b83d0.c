/*
 * Program: Battlefield 1942
 * Function: dice::meme::DisableNode::~DisableNode
 * Entry: 008b83d0
 * Naming: semantic
 */


/* dice::meme::DisableNode::~DisableNode() */

void __thiscall dice::meme::DisableNode::~DisableNode(DisableNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


