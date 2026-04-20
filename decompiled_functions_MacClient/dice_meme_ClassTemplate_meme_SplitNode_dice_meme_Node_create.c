/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SplitNode,dice::meme::Node>::create
 * Entry: 008bb3d4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SplitNode, dice::meme::Node>::create() */

SplitNode * dice::meme::ClassTemplate<dice::meme::SplitNode,dice::meme::Node>::create(void)

{
  SplitNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (SplitNode *)0x0) {
    SplitNode::SplitNode(this);
  }
  return this;
}


