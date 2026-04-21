/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::setNumParticles
 * Entry: 0035a614
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::setNumParticles(int) */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::setNumParticles(WeatherParticleSystem *this,int param_1)

{
  if (*(int *)(this + 0x10) != 0) {
    removeAll(this);
  }
  *(int *)(this + 0x10) = param_1;
  setAmountParticles(this,param_1);
  return;
}


