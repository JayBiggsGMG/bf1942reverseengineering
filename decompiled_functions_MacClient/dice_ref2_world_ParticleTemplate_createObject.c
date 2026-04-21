/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ParticleTemplate::createObject
 * Entry: 0081573c
 * Naming: semantic
 */


/* dice::ref2::world::ParticleTemplate::createObject() const */

longlong __thiscall dice::ref2::world::ParticleTemplate::createObject(ParticleTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*Particle::mMemoryPool + 0xc))(Particle::mMemoryPool,0x10c);
  if (lVar1 != 0) {
    Particle::Particle((Particle *)lVar1,this);
  }
  return lVar1;
}


