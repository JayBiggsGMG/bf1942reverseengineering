/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::FocusToPressedEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9638
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::FocusToPressedEffectNode, dice::meme::EffectNode>::create()
    */

FocusToPressedEffectNode *
dice::meme::ClassTemplate<dice::meme::FocusToPressedEffectNode,dice::meme::EffectNode>::create(void)

{
  FocusToPressedEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (FocusToPressedEffectNode *)0x0) {
    FocusToPressedEffectNode::FocusToPressedEffectNode(this,(Effect *)0x0);
  }
  return this;
}


