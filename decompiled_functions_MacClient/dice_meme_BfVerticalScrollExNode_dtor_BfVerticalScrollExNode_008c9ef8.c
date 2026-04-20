/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollExNode::~BfVerticalScrollExNode
 * Entry: 008c9ef8
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollExNode::~BfVerticalScrollExNode() */

void __thiscall
dice::meme::BfVerticalScrollExNode::~BfVerticalScrollExNode(BfVerticalScrollExNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


