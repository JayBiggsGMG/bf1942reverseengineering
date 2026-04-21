/*
 * Program: Battlefield 1942
 * Function: FUN_0038ccec
 * Entry: 0038ccec
 * Naming: address-based
 */


void FUN_0038ccec(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  
  uVar1 = *param_2;
  if (uVar1 < 4) {
    return;
  }
  puVar2 = *(undefined **)(*(int *)(param_1 + 0xb4) + 0x14);
  puVar3 = (undefined *)*param_3;
  if ((puVar3 == puVar2) && (uVar1 < 9)) {
    return;
  }
  if ((((3 < uVar1) && (uVar1 < 10)) && (puVar2 != (undefined *)0x0)) &&
     (puVar2 == *(undefined **)(param_1 + uVar1 * 4 + 0x28))) {
    uVar1 = *param_2;
    *param_2 = uVar1 - 1;
    *param_3 = *(undefined4 *)(param_1 + (uVar1 - 1) * 4 + 0x2c);
    return;
  }
  if (puVar3 < (undefined *)0x701) {
    return;
  }
  if (((3 < uVar1) && (uVar1 < 10)) &&
     ((uVar4 = *(uint *)(param_1 + uVar1 * 4 + 0x28), uVar4 != 0 && (uVar4 < 0x701)))) {
    uVar1 = *param_2;
    *param_2 = uVar1 - 1;
    *param_3 = *(undefined4 *)(param_1 + (uVar1 - 1) * 4 + 0x2c);
    return;
  }
  if ((((undefined *)0x4000 < puVar3) && (9 < uVar1)) &&
     ((uVar1 < 0xb &&
      ((uVar4 = *(uint *)(param_1 + uVar1 * 4 + 0x24), uVar4 != 0 && (uVar4 < 0x701)))))) {
    uVar1 = *param_2;
    *param_2 = uVar1 - 2;
    *param_3 = *(undefined4 *)(param_1 + (uVar1 - 2) * 4 + 0x2c);
    return;
  }
  if (puVar3 < &DAT_00004001) {
    return;
  }
  if (9 < uVar1) {
    if (0x22 < uVar1) {
      return;
    }
    puVar2 = *(undefined **)(param_1 + uVar1 * 4 + 0x28);
    if (puVar2 != (undefined *)0x0) {
      if (puVar2 < &DAT_00004001) {
        uVar1 = *param_2;
        *param_2 = uVar1 - 1;
        *param_3 = *(undefined4 *)(param_1 + (uVar1 - 1) * 4 + 0x2c);
        return;
      }
      return;
    }
    return;
  }
  return;
}


