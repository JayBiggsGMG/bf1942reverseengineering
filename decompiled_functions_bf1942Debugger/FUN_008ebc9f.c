/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebc9f
 * Entry: 008ebc9f
 * Naming: address-based
 */


void FUN_008ebc9f(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00bb67d8;
  *(undefined1 *)(in_ECX + 10) = 1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  return;
}


