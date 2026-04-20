/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableAndEventActionNode::~CullVariableAndEventActionNode
 * Entry: 008b7468
 * Naming: semantic
 */


/* dice::meme::CullVariableAndEventActionNode::~CullVariableAndEventActionNode() */

void __thiscall
dice::meme::CullVariableAndEventActionNode::~CullVariableAndEventActionNode
          (CullVariableAndEventActionNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


