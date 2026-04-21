/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::EffectNode,dice::meme::Node>::create
 * Entry: 008ba100
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::EffectNode, dice::meme::Node>::create() */

EffectNode * dice::meme::ClassTemplate<dice::meme::EffectNode,dice::meme::Node>::create(void)

{
  EffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (EffectNode *)0x0) {
    EffectNode::EffectNode(this,(Effect *)0x0);
  }
  return this;
}


