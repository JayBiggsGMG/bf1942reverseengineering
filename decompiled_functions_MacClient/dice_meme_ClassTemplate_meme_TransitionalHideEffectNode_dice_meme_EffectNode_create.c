/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TransitionalHideEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9b88
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TransitionalHideEffectNode,
   dice::meme::EffectNode>::create() */

TransitionalHideEffectNode *
dice::meme::ClassTemplate<dice::meme::TransitionalHideEffectNode,dice::meme::EffectNode>::create
          (void)

{
  TransitionalHideEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (TransitionalHideEffectNode *)0x0) {
    TransitionalHideEffectNode::TransitionalHideEffectNode(this,(Effect *)0x0);
  }
  return this;
}


