/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ac348
 * Entry: 0040b249
 * Naming: address-based
 */


void thunk_FUN_004ac348(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  return;
}


