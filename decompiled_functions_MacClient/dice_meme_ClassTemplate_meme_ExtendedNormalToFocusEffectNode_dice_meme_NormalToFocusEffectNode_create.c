/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExtendedNormalToFocusEffectNode,dice::meme::NormalToFocusEffectNode>::create
 * Entry: 008b9748
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExtendedNormalToFocusEffectNode,
   dice::meme::NormalToFocusEffectNode>::create() */

ExtendedNormalToFocusEffectNode *
dice::meme::
ClassTemplate<dice::meme::ExtendedNormalToFocusEffectNode,dice::meme::NormalToFocusEffectNode>::
create(void)

{
  ExtendedNormalToFocusEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (ExtendedNormalToFocusEffectNode *)0x0) {
    ExtendedNormalToFocusEffectNode::ExtendedNormalToFocusEffectNode(this,(Effect *)0x0);
  }
  return this;
}


