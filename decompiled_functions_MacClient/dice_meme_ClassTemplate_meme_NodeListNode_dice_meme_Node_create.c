/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NodeListNode,dice::meme::Node>::create
 * Entry: 0087b314
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NodeListNode, dice::meme::Node>::create() */

NodeListNode * dice::meme::ClassTemplate<dice::meme::NodeListNode,dice::meme::Node>::create(void)

{
  NodeListNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x2c,in_r4);
  if (this != (NodeListNode *)0x0) {
    NodeListNode::NodeListNode(this);
  }
  return this;
}


