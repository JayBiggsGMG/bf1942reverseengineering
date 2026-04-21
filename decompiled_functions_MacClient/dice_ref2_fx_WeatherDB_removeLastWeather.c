/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherDB::removeLastWeather
 * Entry: 003597b0
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherDB::removeLastWeather() */

void __thiscall dice::ref2::fx::WeatherDB::removeLastWeather(WeatherDB *this)

{
  int iVar1;
  WeatherParticleSystem *this_00;
  
  if (*(int *)(this + 0xc) != 0) {
    iVar1 = *(int *)(this + 0x14);
    *(int *)(this + 0x14) = iVar1 + -1;
    this_00 = *(WeatherParticleSystem **)(*(int *)(this + 8) + (iVar1 + -1) * 4);
    if (this_00 != (WeatherParticleSystem *)0x0) {
      WeatherParticleSystem::~WeatherParticleSystem(this_00);
      operator_delete(this_00);
    }
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
  }
  return;
}


