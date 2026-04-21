// Original: SpriteParticleNewTemplate
// Cleaned: SpriteParticleNewTemplate
// Address: 0x08213830


/* dice::ref2::world::SpriteParticleNewTemplate::SpriteParticleNewTemplate() */

void __thiscall
dice::ref2::world::SpriteParticleNewTemplate::SpriteParticleNewTemplate
          (SpriteParticleNewTemplate *this)

{
  ParticleSystemTemplate *this_00;
  
  ObjectTemplate::ObjectTemplate((ObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086d6ae8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d6b48;
  *(undefined4 *)(this + 0x28) = 1;
  this[0x2c] = (SpriteParticleNewTemplate)0x1;
  ObjectTemplate::updateFlags((ObjectTemplate *)this,0x40,0);
  this_00 = operator_new(0x13d4);
  geom::ParticleSystemTemplate::ParticleSystemTemplate(this_00);
  *(ParticleSystemTemplate **)(this + 0x30) = this_00;
  return;
}

