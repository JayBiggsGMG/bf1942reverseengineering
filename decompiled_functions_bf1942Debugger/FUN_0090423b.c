/*
 * Program: BF1942_r.exe
 * Function: FUN_0090423b
 * Entry: 0090423b
 * Naming: address-based
 */


void FUN_0090423b(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *in_ECX = &PTR_FUN_00bbe638;
  return;
}


