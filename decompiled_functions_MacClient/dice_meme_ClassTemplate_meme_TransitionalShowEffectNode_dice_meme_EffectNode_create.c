/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TransitionalShowEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9c98
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TransitionalShowEffectNode,
   dice::meme::EffectNode>::create() */

TransitionalShowEffectNode *
dice::meme::ClassTemplate<dice::meme::TransitionalShowEffectNode,dice::meme::EffectNode>::create
          (void)

{
  TransitionalShowEffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (TransitionalShowEffectNode *)0x0) {
    TransitionalShowEffectNode::TransitionalShowEffectNode(this,(Effect *)0x0);
  }
  return this;
}


