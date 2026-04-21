/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TransformNode,dice::meme::Node>::create
 * Entry: 008bc604
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TransformNode, dice::meme::Node>::create() */

TransformNode * dice::meme::ClassTemplate<dice::meme::TransformNode,dice::meme::Node>::create(void)

{
  TransformNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (TransformNode *)0x0) {
    TransformNode::TransformNode(this);
  }
  return this;
}


