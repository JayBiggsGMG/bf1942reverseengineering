/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherDB::removeAllWeather
 * Entry: 00359828
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherDB::removeAllWeather() */

void __thiscall dice::ref2::fx::WeatherDB::removeAllWeather(WeatherDB *this)

{
  while (*(int *)(this + 0xc) != 0) {
    removeLastWeather(this);
  }
  return;
}


