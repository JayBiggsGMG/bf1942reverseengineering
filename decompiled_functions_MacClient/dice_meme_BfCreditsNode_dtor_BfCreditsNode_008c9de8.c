/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCreditsNode::~BfCreditsNode
 * Entry: 008c9de8
 * Naming: semantic
 */


/* dice::meme::BfCreditsNode::~BfCreditsNode() */

void __thiscall dice::meme::BfCreditsNode::~BfCreditsNode(BfCreditsNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


