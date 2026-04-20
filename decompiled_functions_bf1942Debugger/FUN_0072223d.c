/*
 * Program: BF1942_r.exe
 * Function: FUN_0072223d
 * Entry: 0072223d
 * Naming: address-based
 */


void FUN_0072223d(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007200e6();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x18) * 4);
    if (iVar1 != 0) {
      FUN_0072213a();
      thunk_FUN_00494f3a(iVar1);
    }
    iVar1 = FUN_007200e6();
    if (iVar1 != 0) {
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -4;
    }
  }
  return;
}


