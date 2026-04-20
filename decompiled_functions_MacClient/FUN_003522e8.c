/*
 * Program: Battlefield 1942
 * Function: FUN_003522e8
 * Entry: 003522e8
 * Naming: address-based
 */


undefined4 * FUN_003522e8(int param_1)

{
  WeatherParticleSystem *this;
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (dice::ref2::fx::gWeatherDB == 0) {
      iVar1 = 0;
    }
    else if (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    puVar2 = (undefined4 *)(param_1 + 0xa4);
    *puVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    this = (WeatherParticleSystem *)0x0;
    iVar1 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      this = *(WeatherParticleSystem **)
              (*(int *)(dice::ref2::fx::gWeatherDB + 8) +
              (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    dice::ref2::fx::WeatherParticleSystem::setNumParticles(this,iVar1);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


