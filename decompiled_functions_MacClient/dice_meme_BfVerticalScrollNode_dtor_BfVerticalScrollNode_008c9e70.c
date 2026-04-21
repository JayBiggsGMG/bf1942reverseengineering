/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollNode::~BfVerticalScrollNode
 * Entry: 008c9e70
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollNode::~BfVerticalScrollNode() */

void __thiscall dice::meme::BfVerticalScrollNode::~BfVerticalScrollNode(BfVerticalScrollNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


