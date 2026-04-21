/*
 * Program: Battlefield 1942
 * Function: FUN_00353d00
 * Entry: 00353d00
 * Naming: address-based
 */


undefined4 * FUN_00353d00(int param_1)

{
  float fVar1;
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
    *puVar3 = *(undefined4 *)(iVar2 + 0x178);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    iVar2 = 0;
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      iVar2 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    if ((1.0 <= fVar1) && (fVar1 <= 64.0)) {
      *(float *)(iVar2 + 0x178) = fVar1;
    }
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


