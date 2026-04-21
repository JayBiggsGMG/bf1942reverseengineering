/*
 * Program: Battlefield 1942
 * Function: dice::meme::ScaleNode::~ScaleNode
 * Entry: 0087b560
 * Naming: semantic
 */


/* dice::meme::ScaleNode::~ScaleNode() */

void __thiscall dice::meme::ScaleNode::~ScaleNode(ScaleNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


