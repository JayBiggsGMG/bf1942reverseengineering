/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::RainParticle::RainParticle
 * Entry: 00359f10
 * Naming: semantic
 */


/* dice::ref2::fx::RainParticle::RainParticle() */

void __thiscall dice::ref2::fx::RainParticle::RainParticle(RainParticle *this)

{
  WParticle::WParticle((WParticle *)this);
  *(undefined ***)this = &PTR_setSpeed_00923d38;
  return;
}


