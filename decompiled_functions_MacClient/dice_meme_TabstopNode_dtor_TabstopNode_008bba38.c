/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopNode::~TabstopNode
 * Entry: 008bba38
 * Naming: semantic
 */


/* dice::meme::TabstopNode::~TabstopNode() */

void __thiscall dice::meme::TabstopNode::~TabstopNode(TabstopNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


