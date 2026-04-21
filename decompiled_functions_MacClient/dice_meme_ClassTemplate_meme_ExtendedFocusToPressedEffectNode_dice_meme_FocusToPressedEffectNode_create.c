/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExtendedFocusToPressedEffectNode,dice::meme::FocusToPressedEffectNode>::create
 * Entry: 008b9528
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExtendedFocusToPressedEffectNode,
   dice::meme::FocusToPressedEffectNode>::create() */

ExtendedFocusToPressedEffectNode *
dice::meme::
ClassTemplate<dice::meme::ExtendedFocusToPressedEffectNode,dice::meme::FocusToPressedEffectNode>::
create(void)

{
  ExtendedFocusToPressedEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (ExtendedFocusToPressedEffectNode *)0x0) {
    ExtendedFocusToPressedEffectNode::ExtendedFocusToPressedEffectNode(this,(Effect *)0x0);
  }
  return this;
}


