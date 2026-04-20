/*
 * Program: BF1942_r.exe
 * Function: FUN_00895895
 * Entry: 00895895
 * Naming: address-based
 */


void FUN_00895895(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_008914fc(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined4 *)(in_ECX + 0x10));
  iVar1 = FUN_007ff672();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


