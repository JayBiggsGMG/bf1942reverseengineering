/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VariablePictureNode,dice::meme::Node>::create
 * Entry: 0087ba3c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VariablePictureNode, dice::meme::Node>::create() */

VariablePictureNode *
dice::meme::ClassTemplate<dice::meme::VariablePictureNode,dice::meme::Node>::create(void)

{
  VariablePictureNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (VariablePictureNode *)0x0) {
    VariablePictureNode::VariablePictureNode(this);
  }
  return this;
}


