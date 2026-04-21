/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoNode::~BfPlayerInfoNode
 * Entry: 0060087c
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoNode::~BfPlayerInfoNode() */

void __thiscall dice::meme::BfPlayerInfoNode::~BfPlayerInfoNode(BfPlayerInfoNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


