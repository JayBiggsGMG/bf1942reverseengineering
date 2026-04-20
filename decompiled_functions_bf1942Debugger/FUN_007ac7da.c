/*
 * Program: BF1942_r.exe
 * Function: FUN_007ac7da
 * Entry: 007ac7da
 * Naming: address-based
 */


void FUN_007ac7da(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x38))();
    if (iVar2 != 0) {
      iVar2 = piVar1[0x26];
      iVar3 = (**(code **)(*piVar1 + 0x38))();
      if (iVar3 != iVar2) {
        uVar4 = (**(code **)(*piVar1 + 0x38))();
        FUN_007ac41d(uVar4);
      }
    }
  }
  return;
}


