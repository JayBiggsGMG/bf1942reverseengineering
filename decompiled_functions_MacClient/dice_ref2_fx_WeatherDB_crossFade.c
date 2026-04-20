/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherDB::crossFade
 * Entry: 00359868
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherDB::crossFade(int, int, float) */

void __thiscall
dice::ref2::fx::WeatherDB::crossFade(WeatherDB *this,int param_1,int param_2,float param_3)

{
  if (*(float *)(this + 0x20) == 0.0) {
    *(int *)(this + 0x18) = param_1;
    *(int *)(this + 0x1c) = param_2;
    *(float *)(this + 0x20) = param_3;
    *(float *)(this + 0x24) = param_3;
  }
  return;
}


