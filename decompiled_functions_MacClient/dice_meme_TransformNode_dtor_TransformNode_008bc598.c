/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::~TransformNode
 * Entry: 008bc598
 * Naming: semantic
 */


/* dice::meme::TransformNode::~TransformNode() */

void __thiscall dice::meme::TransformNode::~TransformNode(TransformNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


