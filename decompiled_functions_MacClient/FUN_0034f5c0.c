/*
 * Program: Battlefield 1942
 * Function: FUN_0034f5c0
 * Entry: 0034f5c0
 * Naming: address-based
 */


undefined8 FUN_0034f5c0(int param_1)

{
  WeatherParticleSystem *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    this = (WeatherParticleSystem *)0x0;
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      this = *(WeatherParticleSystem **)
              (*(int *)(dice::ref2::fx::gWeatherDB + 8) +
              (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    dice::ref2::fx::WeatherParticleSystem::removeAll(this);
  }
  return 0;
}


