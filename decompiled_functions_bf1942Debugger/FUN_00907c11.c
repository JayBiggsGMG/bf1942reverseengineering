/*
 * Program: BF1942_r.exe
 * Function: FUN_00907c11
 * Entry: 00907c11
 * Naming: address-based
 */


void FUN_00907c11(void)

{
  undefined4 *in_ECX;
  
  FUN_00900484();
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *in_ECX = &PTR_FUN_00bbf9e0;
  in_ECX[5] = 100;
  in_ECX[6] = 100;
  in_ECX[7] = 100;
  in_ECX[8] = 100;
  return;
}


