/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusNode::~FocusNode
 * Entry: 008ba2c8
 * Naming: semantic
 */


/* dice::meme::FocusNode::~FocusNode() */

void __thiscall dice::meme::FocusNode::~FocusNode(FocusNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


