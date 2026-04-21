/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TranslateNode,dice::meme::Node>::create
 * Entry: 008bc834
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TranslateNode, dice::meme::Node>::create() */

TranslateNode * dice::meme::ClassTemplate<dice::meme::TranslateNode,dice::meme::Node>::create(void)

{
  TranslateNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (TranslateNode *)0x0) {
    TranslateNode::TranslateNode(this);
  }
  return this;
}


