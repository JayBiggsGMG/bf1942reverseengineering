/*
 * Program: BF1942_r.exe
 * Function: FUN_0050d9ab
 * Entry: 0050d9ab
 * Naming: address-based
 */


void FUN_0050d9ab(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(*DAT_00c285dc + 0x20))();
  piVar1 = (int *)thunk_FUN_004204e0();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x44))();
    FUN_0050d3e8(uVar2);
  }
  return;
}


