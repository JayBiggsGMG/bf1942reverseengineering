/*
 * Program: BF1942_r.exe
 * Function: FUN_0089bb38
 * Entry: 0089bb38
 * Naming: address-based
 */


void FUN_0089bb38(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0089b0e0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined1 *)(in_ECX + 0x10));
  iVar1 = FUN_0089899f();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


