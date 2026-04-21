/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfAnimationNode,dice::meme::Node>::create
 * Entry: 008c8da8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfAnimationNode, dice::meme::Node>::create() */

BfAnimationNode *
dice::meme::ClassTemplate<dice::meme::BfAnimationNode,dice::meme::Node>::create(void)

{
  BfAnimationNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x68,in_r4);
  if (this != (BfAnimationNode *)0x0) {
    BfAnimationNode::BfAnimationNode(this);
  }
  return this;
}


