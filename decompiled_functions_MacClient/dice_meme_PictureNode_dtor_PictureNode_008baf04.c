/*
 * Program: Battlefield 1942
 * Function: dice::meme::PictureNode::~PictureNode
 * Entry: 008baf04
 * Naming: semantic
 */


/* dice::meme::PictureNode::~PictureNode() */

void __thiscall dice::meme::PictureNode::~PictureNode(PictureNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


