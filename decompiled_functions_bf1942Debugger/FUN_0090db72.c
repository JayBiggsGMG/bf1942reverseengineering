/*
 * Program: BF1942_r.exe
 * Function: FUN_0090db72
 * Entry: 0090db72
 * Naming: address-based
 */


uint FUN_0090db72(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = (undefined4 *)FUN_0090d50c();
  piVar1 = (int *)*puVar3;
  puVar3 = (undefined4 *)FUN_0090d50c();
  piVar2 = (int *)*puVar3;
  uVar4 = (**(code **)(*piVar1 + 0x2c))();
  uVar5 = (**(code **)(*piVar2 + 0x30))();
  if (uVar4 == uVar5) {
    if (DAT_00d3af08 < 2) {
      return 1;
    }
    uVar5 = FUN_0090dad3();
  }
  return uVar5 & 0xffffff00;
}


