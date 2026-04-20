/*
 * Program: Battlefield 1942
 * Function: FUN_00350a78
 * Entry: 00350a78
 * Naming: address-based
 */


undefined8 * FUN_00350a78(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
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
    puVar2 = (undefined8 *)(param_1 + 0xa4);
    *puVar2 = *(undefined8 *)(iVar1 + 0x2c);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    iVar1 = 0;
    uVar3 = **(undefined8 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      iVar1 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    *(undefined8 *)(iVar1 + 0x2c) = uVar3;
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}


