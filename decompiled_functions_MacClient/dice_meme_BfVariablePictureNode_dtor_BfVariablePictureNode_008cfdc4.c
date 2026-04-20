/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureNode::~BfVariablePictureNode
 * Entry: 008cfdc4
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureNode::~BfVariablePictureNode() */

void __thiscall
dice::meme::BfVariablePictureNode::~BfVariablePictureNode(BfVariablePictureNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


