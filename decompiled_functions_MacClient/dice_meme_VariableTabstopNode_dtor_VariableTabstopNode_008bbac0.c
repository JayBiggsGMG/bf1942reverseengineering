/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableTabstopNode::~VariableTabstopNode
 * Entry: 008bbac0
 * Naming: semantic
 */


/* dice::meme::VariableTabstopNode::~VariableTabstopNode() */

void __thiscall dice::meme::VariableTabstopNode::~VariableTabstopNode(VariableTabstopNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


