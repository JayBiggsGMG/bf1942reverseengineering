/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>::create
 * Entry: 008b76a0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,
   dice::meme::ActionNode>::create() */

CullVariableAndEventActionNode *
dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>::create
          (void)

{
  CullVariableAndEventActionNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (CullVariableAndEventActionNode *)0x0) {
    CullVariableAndEventActionNode::CullVariableAndEventActionNode(this);
  }
  return this;
}


