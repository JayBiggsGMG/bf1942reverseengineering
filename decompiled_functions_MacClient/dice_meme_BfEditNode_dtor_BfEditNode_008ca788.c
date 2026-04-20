/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::~BfEditNode
 * Entry: 008ca788
 * Naming: semantic
 */


/* dice::meme::BfEditNode::~BfEditNode() */

void __thiscall dice::meme::BfEditNode::~BfEditNode(BfEditNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


