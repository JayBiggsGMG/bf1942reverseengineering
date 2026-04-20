/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7be1
 * Entry: 008f7be1
 * Naming: address-based
 */


void FUN_008f7be1(void)

{
  undefined4 *in_ECX;
  
  FUN_008f7b58();
  *in_ECX = &PTR_FUN_00bb9b70;
  *(undefined1 *)(in_ECX + 3) = 1;
  in_ECX[4] = 1;
  return;
}


