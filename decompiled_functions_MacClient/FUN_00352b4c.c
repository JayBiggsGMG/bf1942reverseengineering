/*
 * Program: Battlefield 1942
 * Function: FUN_00352b4c
 * Entry: 00352b4c
 * Naming: address-based
 */


undefined4 * FUN_00352b4c(int param_1)

{
  float fVar1;
  WeatherParticleSystem *this;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (dice::ref2::fx::gWeatherDB == 0) {
      iVar2 = 0;
    }
    else if (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    puVar3 = (undefined4 *)(param_1 + 0xa4);
    *puVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    this = (WeatherParticleSystem *)0x0;
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      this = *(WeatherParticleSystem **)
              (*(int *)(dice::ref2::fx::gWeatherDB + 8) +
              (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    dice::ref2::fx::WeatherParticleSystem::setRandom(this,fVar1);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


