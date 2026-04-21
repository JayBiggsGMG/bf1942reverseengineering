/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ShowEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9eb8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ShowEffectNode, dice::meme::EffectNode>::create() */

ShowEffectNode *
dice::meme::ClassTemplate<dice::meme::ShowEffectNode,dice::meme::EffectNode>::create(void)

{
  ShowEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (ShowEffectNode *)0x0) {
    ShowEffectNode::ShowEffectNode(this,(Effect *)0x0);
  }
  return this;
}


