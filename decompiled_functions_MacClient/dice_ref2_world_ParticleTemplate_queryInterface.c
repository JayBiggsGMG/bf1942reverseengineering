/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ParticleTemplate::queryInterface
 * Entry: 008133ec
 * Naming: semantic
 */


/* dice::ref2::world::ParticleTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::ParticleTemplate::queryInterface(ParticleTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (ParticleTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


