/*
 * Program: Battlefield 1942
 * Function: dice::meme::TranslateNode::~TranslateNode
 * Entry: 008bc7c8
 * Naming: semantic
 */


/* dice::meme::TranslateNode::~TranslateNode() */

void __thiscall dice::meme::TranslateNode::~TranslateNode(TranslateNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


