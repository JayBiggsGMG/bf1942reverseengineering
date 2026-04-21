/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfScrollPictureNode,dice::meme::EffectNode>::create
 * Entry: 008cd914
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfScrollPictureNode, dice::meme::EffectNode>::create() */

BfScrollPictureNode *
dice::meme::ClassTemplate<dice::meme::BfScrollPictureNode,dice::meme::EffectNode>::create(void)

{
  BfScrollPictureNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x2c,in_r4);
  if (this != (BfScrollPictureNode *)0x0) {
    BfScrollPictureNode::BfScrollPictureNode(this);
  }
  return this;
}


