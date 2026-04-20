/*
 * Program: BF1942_r.exe
 * Function: FUN_008491c7
 * Entry: 008491c7
 * Naming: address-based
 */


void FUN_008491c7(void)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *in_ECX = &PTR_LAB_00ba9bc0;
  return;
}


