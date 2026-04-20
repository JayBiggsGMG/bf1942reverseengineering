/*
 * Program: BF1942_r.exe
 * Function: FUN_005305e6
 * Entry: 005305e6
 * Naming: address-based
 */


void FUN_005305e6(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x50))();
  (**(code **)(*piVar1 + 0x20))(&DAT_00c29968);
  return;
}


