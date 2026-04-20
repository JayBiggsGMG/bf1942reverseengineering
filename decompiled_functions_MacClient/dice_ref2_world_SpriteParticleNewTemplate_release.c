/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNewTemplate::release
 * Entry: 00813248
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNewTemplate::release() */

longlong __thiscall
dice::ref2::world::SpriteParticleNewTemplate::release(SpriteParticleNewTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x38) - 1;
  *(int *)(this + 0x38) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SpriteParticleNewTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


