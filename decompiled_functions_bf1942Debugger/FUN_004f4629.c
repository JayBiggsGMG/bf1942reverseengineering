/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4629
 * Entry: 004f4629
 * Naming: address-based
 */


void FUN_004f4629(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_004f40b6(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined1 *)(in_ECX + 0x10));
  iVar1 = FUN_004ef056();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


