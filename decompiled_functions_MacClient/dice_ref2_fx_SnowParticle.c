/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::SnowParticle::SnowParticle
 * Entry: 00359bdc
 * Naming: semantic
 */


/* dice::ref2::fx::SnowParticle::SnowParticle() */

void __thiscall dice::ref2::fx::SnowParticle::SnowParticle(SnowParticle *this)

{
  WParticle::WParticle((WParticle *)this);
  *(undefined ***)this = &PTR_setSpeed_00923d50;
  return;
}


