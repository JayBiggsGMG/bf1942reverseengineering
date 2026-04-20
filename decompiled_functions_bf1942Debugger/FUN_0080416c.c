/*
 * Program: BF1942_r.exe
 * Function: FUN_0080416c
 * Entry: 0080416c
 * Naming: address-based
 */


undefined4 FUN_0080416c(void)

{
  uint *in_ECX;
  
  if (((*in_ECX & ~DAT_00d34b90) == 0) && ((in_ECX[2] & ~DAT_00d34b8c) == 0)) {
    return 1;
  }
  return 0;
}


