/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionNode::~ActionNode
 * Entry: 008b7138
 * Naming: semantic
 */


/* dice::meme::ActionNode::~ActionNode() */

void __thiscall dice::meme::ActionNode::~ActionNode(ActionNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


