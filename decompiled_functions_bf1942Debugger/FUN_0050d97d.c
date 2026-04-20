/*
 * Program: BF1942_r.exe
 * Function: FUN_0050d97d
 * Entry: 0050d97d
 * Naming: address-based
 */


void FUN_0050d97d(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(*DAT_00c285dc + 0x20))();
  piVar1 = (int *)thunk_FUN_004204e0();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x44))();
    FUN_0050d36e(uVar2);
  }
  return;
}


