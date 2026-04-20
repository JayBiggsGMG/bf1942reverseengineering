/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfAddSubEffectNode,dice::meme::EffectNode>::create
 * Entry: 008cb6ec
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfAddSubEffectNode, dice::meme::EffectNode>::create() */

BfAddSubEffectNode *
dice::meme::ClassTemplate<dice::meme::BfAddSubEffectNode,dice::meme::EffectNode>::create(void)

{
  BfAddSubEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x4c,in_r4);
  if (this != (BfAddSubEffectNode *)0x0) {
    BfAddSubEffectNode::BfAddSubEffectNode(this);
  }
  return this;
}


