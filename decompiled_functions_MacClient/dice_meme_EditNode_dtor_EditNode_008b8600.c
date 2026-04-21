/*
 * Program: Battlefield 1942
 * Function: dice::meme::EditNode::~EditNode
 * Entry: 008b8600
 * Naming: semantic
 */


/* dice::meme::EditNode::~EditNode() */

void __thiscall dice::meme::EditNode::~EditNode(EditNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


