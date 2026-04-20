// Original: createObject
// Cleaned: createObject
// Address: 0x08215080


/* dice::ref2::world::SpriteParticleNewTemplate::createObject() const */

SpriteParticleNew * __thiscall
dice::ref2::world::SpriteParticleNewTemplate::createObject(SpriteParticleNewTemplate *this)

{
  SpriteParticleNew *this_00;
  
  this_00 = (SpriteParticleNew *)
            (**(code **)(*SpriteParticleNew::mMemoryPool + 0xc))
                      (SpriteParticleNew::mMemoryPool,0xe4);
  SpriteParticleNew::SpriteParticleNew(this_00,this);
  return this_00;
}

