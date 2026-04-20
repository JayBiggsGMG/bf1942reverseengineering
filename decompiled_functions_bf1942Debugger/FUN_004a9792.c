/*
 * Program: BF1942_r.exe
 * Function: FUN_004a9792
 * Entry: 004a9792
 * Naming: address-based
 */


undefined4 FUN_004a9792(void)

{
  int in_ECX;
  
  if (0.01 < *(float *)(in_ECX + 0x50)) {
    return 1;
  }
  return 0;
}


