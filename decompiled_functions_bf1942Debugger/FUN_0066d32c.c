/*
 * Program: BF1942_r.exe
 * Function: FUN_0066d32c
 * Entry: 0066d32c
 * Naming: address-based
 */


void FUN_0066d32c(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  iVar2 = (**(code **)(*piVar1 + 0x3c))();
  thunk_FUN_0046e30f(iVar2 + 0x20);
  return;
}


