/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopManagerNode::~TabstopManagerNode
 * Entry: 008bbb48
 * Naming: semantic
 */


/* dice::meme::TabstopManagerNode::~TabstopManagerNode() */

void __thiscall dice::meme::TabstopManagerNode::~TabstopManagerNode(TabstopManagerNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


