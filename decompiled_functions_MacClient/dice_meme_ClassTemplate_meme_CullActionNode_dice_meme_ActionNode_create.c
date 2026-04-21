/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullActionNode,dice::meme::ActionNode>::create
 * Entry: 008b79c4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullActionNode, dice::meme::ActionNode>::create() */

CullActionNode *
dice::meme::ClassTemplate<dice::meme::CullActionNode,dice::meme::ActionNode>::create(void)

{
  CullActionNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (CullActionNode *)0x0) {
    CullActionNode::CullActionNode(this);
  }
  return this;
}


