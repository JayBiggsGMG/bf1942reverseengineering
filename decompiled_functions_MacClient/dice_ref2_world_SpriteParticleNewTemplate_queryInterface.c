/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNewTemplate::queryInterface
 * Entry: 00813298
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNewTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::SpriteParticleNewTemplate::queryInterface
          (SpriteParticleNewTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (SpriteParticleNewTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


