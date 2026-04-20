/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSelectButtonNode::~BfSelectButtonNode
 * Entry: 008c93e4
 * Naming: semantic
 */


/* dice::meme::BfSelectButtonNode::~BfSelectButtonNode() */

void __thiscall dice::meme::BfSelectButtonNode::~BfSelectButtonNode(BfSelectButtonNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


