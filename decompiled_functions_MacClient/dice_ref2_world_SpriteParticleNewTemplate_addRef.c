/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNewTemplate::addRef
 * Entry: 00815cc8
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNewTemplate::addRef() */

longlong __thiscall
dice::ref2::world::SpriteParticleNewTemplate::addRef(SpriteParticleNewTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x38);
  *(int *)(this + 0x38) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


