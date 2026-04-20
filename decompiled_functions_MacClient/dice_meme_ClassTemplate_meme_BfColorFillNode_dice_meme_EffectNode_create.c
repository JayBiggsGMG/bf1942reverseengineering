/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfColorFillNode,dice::meme::EffectNode>::create
 * Entry: 008c9aec
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfColorFillNode, dice::meme::EffectNode>::create() */

BfColorFillNode *
dice::meme::ClassTemplate<dice::meme::BfColorFillNode,dice::meme::EffectNode>::create(void)

{
  BfColorFillNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (BfColorFillNode *)0x0) {
    BfColorFillNode::BfColorFillNode(this);
  }
  return this;
}


