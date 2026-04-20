/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::close
 * Entry: 0035a5c8
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::close() */

void __thiscall dice::ref2::fx::WeatherParticleSystem::close(WeatherParticleSystem *this)

{
  removeAll(this);
  *this = (WeatherParticleSystem)0x0;
  return;
}


