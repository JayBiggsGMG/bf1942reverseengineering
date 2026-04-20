/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9da8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode, dice::meme::EffectNode>::create()
    */

TransitionalEffectNode *
dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode>::create(void)

{
  TransitionalEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (TransitionalEffectNode *)0x0) {
    TransitionalEffectNode::TransitionalEffectNode(this,(Effect *)0x0);
  }
  return this;
}


