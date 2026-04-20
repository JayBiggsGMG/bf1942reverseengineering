/*
 * Program: BF1942_r.exe
 * Function: FUN_00849a11
 * Entry: 00849a11
 * Naming: address-based
 */


void FUN_00849a11(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0x3f800000;
  *in_ECX = &PTR_FUN_00ba9e38;
  in_ECX[3] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}


