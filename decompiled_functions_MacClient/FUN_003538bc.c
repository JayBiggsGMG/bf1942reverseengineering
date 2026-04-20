/*
 * Program: Battlefield 1942
 * Function: FUN_003538bc
 * Entry: 003538bc
 * Naming: address-based
 */


float * FUN_003538bc(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (dice::ref2::fx::gWeatherDB == 0) {
      iVar3 = 0;
    }
    else if (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    pfVar2 = (float *)(param_1 + 0xa4);
    *pfVar2 = 1.0 / *(float *)(iVar3 + 0x148);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    iVar3 = 0;
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      iVar3 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    pfVar2 = (float *)0x0;
    *(float *)(iVar3 + 0x148) = 1.0 / fVar1;
  }
  else {
    pfVar2 = (float *)0x0;
  }
  return pfVar2;
}


