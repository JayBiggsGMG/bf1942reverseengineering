/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IfElseEventActionNode,dice::meme::ActionNode>::create
 * Entry: 008b7c1c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IfElseEventActionNode, dice::meme::ActionNode>::create() */

IfElseEventActionNode *
dice::meme::ClassTemplate<dice::meme::IfElseEventActionNode,dice::meme::ActionNode>::create(void)

{
  IfElseEventActionNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (IfElseEventActionNode *)0x0) {
    IfElseEventActionNode::IfElseEventActionNode(this);
  }
  return this;
}


