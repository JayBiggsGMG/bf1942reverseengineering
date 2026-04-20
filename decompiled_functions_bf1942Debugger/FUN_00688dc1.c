/*
 * Program: BF1942_r.exe
 * Function: FUN_00688dc1
 * Entry: 00688dc1
 * Naming: address-based
 */


void FUN_00688dc1(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [64];
  
  piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x58))();
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = FUN_00688c8d(auStack_40,piVar2);
    (**(code **)(iVar1 + 0x40))(uVar3);
  }
  return;
}


