/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TextNode,dice::meme::Node>::create
 * Entry: 008bc3d4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TextNode, dice::meme::Node>::create() */

TextNode * dice::meme::ClassTemplate<dice::meme::TextNode,dice::meme::Node>::create(void)

{
  TextNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (TextNode *)0x0) {
    TextNode::TextNode(this);
  }
  return this;
}


