/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitNode::~SplitNode
 * Entry: 008bb368
 * Naming: semantic
 */


/* dice::meme::SplitNode::~SplitNode() */

void __thiscall dice::meme::SplitNode::~SplitNode(SplitNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


