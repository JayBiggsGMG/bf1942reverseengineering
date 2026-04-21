/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullEventActionNode,dice::meme::ActionNode>::create
 * Entry: 008b78b8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullEventActionNode, dice::meme::ActionNode>::create() */

CullEventActionNode *
dice::meme::ClassTemplate<dice::meme::CullEventActionNode,dice::meme::ActionNode>::create(void)

{
  CullEventActionNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (CullEventActionNode *)0x0) {
    CullEventActionNode::CullEventActionNode(this);
  }
  return this;
}


