/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::setType
 * Entry: 0035a5fc
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::setType(int) */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::setType(WeatherParticleSystem *this,int param_1)

{
  if (param_1 < 0) {
    return;
  }
  if (1 < param_1) {
    return;
  }
  *(int *)(this + 0x6c) = param_1;
  return;
}


