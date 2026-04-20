/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleNode::~BfLocaleNode
 * Entry: 005fcdb4
 * Naming: semantic
 */


/* dice::meme::BfLocaleNode::~BfLocaleNode() */

void __thiscall dice::meme::BfLocaleNode::~BfLocaleNode(BfLocaleNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


