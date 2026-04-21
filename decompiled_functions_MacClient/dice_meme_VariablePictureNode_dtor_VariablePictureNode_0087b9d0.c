/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariablePictureNode::~VariablePictureNode
 * Entry: 0087b9d0
 * Naming: semantic
 */


/* dice::meme::VariablePictureNode::~VariablePictureNode() */

void __thiscall dice::meme::VariablePictureNode::~VariablePictureNode(VariablePictureNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


