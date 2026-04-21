/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NormalToFocusEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9a78
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NormalToFocusEffectNode, dice::meme::EffectNode>::create()
    */

NormalToFocusEffectNode *
dice::meme::ClassTemplate<dice::meme::NormalToFocusEffectNode,dice::meme::EffectNode>::create(void)

{
  NormalToFocusEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (NormalToFocusEffectNode *)0x0) {
    NormalToFocusEffectNode::NormalToFocusEffectNode(this,(Effect *)0x0);
  }
  return this;
}


