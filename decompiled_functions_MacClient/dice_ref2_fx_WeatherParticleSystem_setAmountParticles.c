/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::setAmountParticles
 * Entry: 0035a668
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::setAmountParticles(int) */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::setAmountParticles(WeatherParticleSystem *this,int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_1; iVar1 = iVar1 + 1) {
    createParticle(this,*(int *)(this + 0x6c));
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(this + 4) + 0xc))
              ((int *)**(undefined4 **)(this + 4),param_1);
  }
  *this = (WeatherParticleSystem)0x1;
  *(undefined4 *)(this + 0x15c) = 0;
  return;
}


