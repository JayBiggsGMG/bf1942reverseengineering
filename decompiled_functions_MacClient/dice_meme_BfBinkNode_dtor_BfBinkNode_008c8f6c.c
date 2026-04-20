/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfBinkNode::~BfBinkNode
 * Entry: 008c8f6c
 * Naming: semantic
 */


/* dice::meme::BfBinkNode::~BfBinkNode() */

void __thiscall dice::meme::BfBinkNode::~BfBinkNode(BfBinkNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


