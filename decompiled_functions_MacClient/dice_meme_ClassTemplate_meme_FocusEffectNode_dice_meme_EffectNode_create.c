/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::FocusEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9968
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::FocusEffectNode, dice::meme::EffectNode>::create() */

FocusEffectNode *
dice::meme::ClassTemplate<dice::meme::FocusEffectNode,dice::meme::EffectNode>::create(void)

{
  FocusEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (FocusEffectNode *)0x0) {
    FocusEffectNode::FocusEffectNode(this,(Effect *)0x0);
  }
  return this;
}


