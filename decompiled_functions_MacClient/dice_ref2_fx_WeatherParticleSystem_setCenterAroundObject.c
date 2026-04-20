/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::setCenterAroundObject
 * Entry: 0087c2f8
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::setCenterAroundObject(std::string) */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::setCenterAroundObject
          (WeatherParticleSystem *this,string *param_2)

{
  std::string::assign((string *)(this + 0x60),param_2);
  return;
}


