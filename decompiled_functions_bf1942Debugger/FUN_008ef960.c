/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef960
 * Entry: 008ef960
 * Naming: address-based
 */


void FUN_008ef960(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[7] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[0x28] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bb76d8;
  *(undefined1 *)(in_ECX + 0x29) = 1;
  return;
}


