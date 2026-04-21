/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NotFocusEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9858
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NotFocusEffectNode, dice::meme::EffectNode>::create() */

NotFocusEffectNode *
dice::meme::ClassTemplate<dice::meme::NotFocusEffectNode,dice::meme::EffectNode>::create(void)

{
  NotFocusEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (NotFocusEffectNode *)0x0) {
    NotFocusEffectNode::NotFocusEffectNode(this,(Effect *)0x0);
  }
  return this;
}


