/*
 * Program: Battlefield 1942
 * Function: FUN_0034f2c0
 * Entry: 0034f2c0
 * Naming: address-based
 */


undefined8 FUN_0034f2c0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 3) {
    iVar2 = **(int **)(param_1 + 0x20);
    iVar3 = **(int **)(param_1 + 0x24);
    fVar1 = **(float **)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::fx::WeatherDB::crossFade(dice::ref2::fx::gWeatherDB,iVar2,iVar3,fVar1);
  }
  return 0;
}


