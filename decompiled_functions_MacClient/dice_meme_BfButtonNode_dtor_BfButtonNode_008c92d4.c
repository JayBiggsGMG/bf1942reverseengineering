/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfButtonNode::~BfButtonNode
 * Entry: 008c92d4
 * Naming: semantic
 */


/* dice::meme::BfButtonNode::~BfButtonNode() */

void __thiscall dice::meme::BfButtonNode::~BfButtonNode(BfButtonNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


