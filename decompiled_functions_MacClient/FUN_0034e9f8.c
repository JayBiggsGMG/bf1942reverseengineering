/*
 * Program: Battlefield 1942
 * Function: FUN_0034e9f8
 * Entry: 0034e9f8
 * Naming: address-based
 */


undefined8 FUN_0034e9f8(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::fx::WeatherDB::removeLastWeather(dice::ref2::fx::gWeatherDB);
  }
  return 0;
}


