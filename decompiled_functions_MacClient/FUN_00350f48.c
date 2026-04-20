/*
 * Program: Battlefield 1942
 * Function: FUN_00350f48
 * Entry: 00350f48
 * Naming: address-based
 */


int FUN_00350f48(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if (dice::ref2::fx::gWeatherDB == 0) {
      iVar5 = 0;
    }
    else if (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    uVar1 = *(undefined4 *)(iVar5 + 0x78);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar5 + 0x74);
    *(undefined4 *)(param_1 + 0xa8) = uVar1;
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar5 + 0x7c);
    param_1 = param_1 + 0xa4;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    iVar5 = 0;
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((dice::ref2::fx::gWeatherDB != 0) && (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) != 0)) {
      iVar5 = *(int *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                      (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
    }
    param_1 = 0;
    *(undefined4 *)(iVar5 + 0x74) = uVar1;
    *(undefined4 *)(iVar5 + 0x78) = uVar3;
    *(undefined4 *)(iVar5 + 0x7c) = uVar4;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


