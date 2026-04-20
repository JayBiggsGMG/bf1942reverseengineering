/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariablePictureNode,dice::meme::Node>::create
 * Entry: 008cfe30
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariablePictureNode, dice::meme::Node>::create() */

BfVariablePictureNode *
dice::meme::ClassTemplate<dice::meme::BfVariablePictureNode,dice::meme::Node>::create(void)

{
  BfVariablePictureNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfVariablePictureNode *)0x0) {
    BfVariablePictureNode::BfVariablePictureNode(this);
  }
  return this;
}


