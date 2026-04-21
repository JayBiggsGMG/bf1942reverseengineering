/*
 * Program: Battlefield 1942
 * Function: FUN_0038a2dc
 * Entry: 0038a2dc
 * Naming: address-based
 */


void FUN_0038a2dc(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  
  uVar1 = *param_2;
  if (uVar1 < 4) {
    return;
  }
  puVar2 = (undefined *)*param_3;
  if (puVar2 < (undefined *)0x401) {
    return;
  }
  if ((((3 < uVar1) && (uVar1 < 0x10)) &&
      (uVar3 = *(uint *)(param_1 + uVar1 * 4 + 0x28), uVar3 != 0)) && (uVar3 < 0x401)) {
    *param_2 = uVar1 - 1;
    *param_3 = *(undefined4 *)(param_1 + (uVar1 - 1) * 4 + 0x2c);
    return;
  }
  if ((((undefined *)0x4000 < puVar2) && (9 < uVar1)) &&
     ((uVar1 < 0x11 &&
      ((uVar3 = *(uint *)(param_1 + uVar1 * 4 + 0x24), uVar3 != 0 && (uVar3 < 0x401)))))) {
    uVar1 = *param_2;
    *param_2 = uVar1 - 2;
    *param_3 = *(undefined4 *)(param_1 + (uVar1 - 2) * 4 + 0x2c);
    return;
  }
  if (puVar2 < &DAT_00004001) {
    return;
  }
  if (uVar1 < 10) {
    return;
  }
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


