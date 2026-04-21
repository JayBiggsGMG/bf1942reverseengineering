/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableActionNode::~CullVariableActionNode
 * Entry: 008b73e0
 * Naming: semantic
 */


/* dice::meme::CullVariableActionNode::~CullVariableActionNode() */

void __thiscall
dice::meme::CullVariableActionNode::~CullVariableActionNode(CullVariableActionNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


