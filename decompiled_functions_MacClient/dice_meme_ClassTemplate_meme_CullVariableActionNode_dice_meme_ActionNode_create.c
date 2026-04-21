/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullVariableActionNode,dice::meme::ActionNode>::create
 * Entry: 008b77ac
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullVariableActionNode, dice::meme::ActionNode>::create()
    */

CullVariableActionNode *
dice::meme::ClassTemplate<dice::meme::CullVariableActionNode,dice::meme::ActionNode>::create(void)

{
  CullVariableActionNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (CullVariableActionNode *)0x0) {
    CullVariableActionNode::CullVariableActionNode(this);
  }
  return this;
}


