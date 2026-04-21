/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxNode::~BfListBoxNode
 * Entry: 008cbe30
 * Naming: semantic
 */


/* dice::meme::BfListBoxNode::~BfListBoxNode() */

void __thiscall dice::meme::BfListBoxNode::~BfListBoxNode(BfListBoxNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


