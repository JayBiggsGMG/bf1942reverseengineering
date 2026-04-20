/*
 * Program: Battlefield 1942
 * Function: dice::meme::ZoomNode::~ZoomNode
 * Entry: 008bceb8
 * Naming: semantic
 */


/* dice::meme::ZoomNode::~ZoomNode() */

void __thiscall dice::meme::ZoomNode::~ZoomNode(ZoomNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


