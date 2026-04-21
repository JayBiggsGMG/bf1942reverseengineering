/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfPictureFillNode,dice::meme::EffectNode>::create
 * Entry: 008cdc38
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfPictureFillNode, dice::meme::EffectNode>::create() */

BfPictureFillNode *
dice::meme::ClassTemplate<dice::meme::BfPictureFillNode,dice::meme::EffectNode>::create(void)

{
  BfPictureFillNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (BfPictureFillNode *)0x0) {
    BfPictureFillNode::BfPictureFillNode(this);
  }
  return this;
}


