/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DisableNode,dice::meme::Node>::create
 * Entry: 008b843c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DisableNode, dice::meme::Node>::create() */

DisableNode * dice::meme::ClassTemplate<dice::meme::DisableNode,dice::meme::Node>::create(void)

{
  DisableNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (DisableNode *)0x0) {
    DisableNode::DisableNode(this);
  }
  return this;
}


