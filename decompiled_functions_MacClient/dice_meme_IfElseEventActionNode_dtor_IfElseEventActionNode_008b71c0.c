/*
 * Program: Battlefield 1942
 * Function: dice::meme::IfElseEventActionNode::~IfElseEventActionNode
 * Entry: 008b71c0
 * Naming: semantic
 */


/* dice::meme::IfElseEventActionNode::~IfElseEventActionNode() */

void __thiscall
dice::meme::IfElseEventActionNode::~IfElseEventActionNode(IfElseEventActionNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


