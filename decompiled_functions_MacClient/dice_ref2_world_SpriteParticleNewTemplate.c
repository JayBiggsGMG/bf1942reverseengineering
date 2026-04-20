/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNewTemplate::SpriteParticleNewTemplate
 * Entry: 000bf668
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNewTemplate::SpriteParticleNewTemplate() */

void __thiscall
dice::ref2::world::SpriteParticleNewTemplate::SpriteParticleNewTemplate
          (SpriteParticleNewTemplate *this)

{
  ParticleSystemTemplate *this_00;
  
  ObjectTemplate::ObjectTemplate((ObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fb338;
  *(undefined ***)(this + 4) = &PTR_addRef_008fb398;
  *(undefined4 *)(this + 0x38) = 1;
  this[0x3c] = (SpriteParticleNewTemplate)0x1;
  (**(code **)(*(int *)this + 0x24))(this,0x40,0);
  this_00 = operator_new(0x13e4);
  if (this_00 != (ParticleSystemTemplate *)0x0) {
    geom::ParticleSystemTemplate::ParticleSystemTemplate(this_00);
  }
  *(ParticleSystemTemplate **)(this + 0x40) = this_00;
  return;
}


