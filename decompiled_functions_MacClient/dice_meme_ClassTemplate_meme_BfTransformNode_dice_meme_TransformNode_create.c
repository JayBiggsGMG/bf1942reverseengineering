/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode>::create
 * Entry: 008cfc00
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfTransformNode, dice::meme::TransformNode>::create() */

BfTransformNode *
dice::meme::ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode>::create(void)

{
  BfTransformNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x50,in_r4);
  if (this != (BfTransformNode *)0x0) {
    BfTransformNode::BfTransformNode(this);
  }
  return this;
}


