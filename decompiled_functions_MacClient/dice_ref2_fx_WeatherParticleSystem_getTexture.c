/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::getTexture
 * Entry: 0087c2a0
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::getTexture(unsigned int) */

void dice::ref2::fx::WeatherParticleSystem::getTexture(uint param_1)

{
  int in_r4;
  uint in_r5;
  
  if (in_r5 < 8) {
    std::string::string((string *)param_1,(string *)(*(int *)(in_r4 + 0x44) + in_r5 * 0xc));
  }
  else {
    std::string::string((string *)param_1,"Wrong index!");
  }
  return;
}


