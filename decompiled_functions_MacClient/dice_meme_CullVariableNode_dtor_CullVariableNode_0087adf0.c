/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableNode::~CullVariableNode
 * Entry: 0087adf0
 * Naming: semantic
 */


/* dice::meme::CullVariableNode::~CullVariableNode() */

void __thiscall dice::meme::CullVariableNode::~CullVariableNode(CullVariableNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


