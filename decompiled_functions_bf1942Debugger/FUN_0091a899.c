/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a899
 * Entry: 0091a899
 * Naming: address-based
 */


void FUN_0091a899(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0091a5e6(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined1 *)(in_ECX + 0x10));
  iVar1 = FUN_0091892f();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
  }
  return;
}


