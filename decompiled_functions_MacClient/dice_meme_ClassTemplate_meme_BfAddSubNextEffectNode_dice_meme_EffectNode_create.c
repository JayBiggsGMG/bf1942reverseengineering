/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfAddSubNextEffectNode,dice::meme::EffectNode>::create
 * Entry: 008cb394
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfAddSubNextEffectNode, dice::meme::EffectNode>::create()
    */

BfAddSubNextEffectNode *
dice::meme::ClassTemplate<dice::meme::BfAddSubNextEffectNode,dice::meme::EffectNode>::create(void)

{
  BfAddSubNextEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x50,in_r4);
  if (this != (BfAddSubNextEffectNode *)0x0) {
    BfAddSubNextEffectNode::BfAddSubNextEffectNode(this);
  }
  return this;
}


