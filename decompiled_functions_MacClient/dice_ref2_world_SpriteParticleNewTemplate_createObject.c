/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNewTemplate::createObject
 * Entry: 00815c10
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNewTemplate::createObject() const */

longlong __thiscall
dice::ref2::world::SpriteParticleNewTemplate::createObject(SpriteParticleNewTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*SpriteParticleNew::mMemoryPool + 0xc))(SpriteParticleNew::mMemoryPool,0xec);
  if (lVar1 != 0) {
    SpriteParticleNew::SpriteParticleNew((SpriteParticleNew *)lVar1,this);
  }
  return lVar1;
}


