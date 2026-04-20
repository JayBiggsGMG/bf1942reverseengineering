// Original: createObject
// Cleaned: createObject
// Address: 0x08213510


/* dice::ref2::world::ParticleTemplate::createObject() const */

Particle * __thiscall dice::ref2::world::ParticleTemplate::createObject(ParticleTemplate *this)

{
  Particle *this_00;
  
  this_00 = (Particle *)(**(code **)(*Particle::mMemoryPool + 0xc))(Particle::mMemoryPool,0x104);
  Particle::Particle(this_00,this);
  return this_00;
}

