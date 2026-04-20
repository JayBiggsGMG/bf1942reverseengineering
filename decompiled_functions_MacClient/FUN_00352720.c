/*
 * Program: Battlefield 1942
 * Function: FUN_00352720
 * Entry: 00352720
 * Naming: address-based
 */


undefined1 * FUN_00352720(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (dice::ref2::fx::gWeatherDB == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else if (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      puVar2 = *(undefined1 **)
                (*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    puVar3 = (undefined1 *)(param_1 + 0xa2);
    *puVar3 = *puVar2;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    puVar3 = (undefined1 *)0x0;
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      puVar3 = *(undefined1 **)
                (*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    *puVar3 = uVar1;
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


