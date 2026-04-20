/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1500
 * Entry: 008f1500
 * Naming: address-based
 */


void FUN_008f1500(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *in_ECX = &PTR_FUN_00bb8020;
  return;
}


