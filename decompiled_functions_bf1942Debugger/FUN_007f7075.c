/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7075
 * Entry: 007f7075
 * Naming: address-based
 */


void FUN_007f7075(void)

{
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = *in_EDX;
    in_ECX[1] = in_EDX[1];
    in_ECX[2] = in_EDX[2];
  }
  return;
}


