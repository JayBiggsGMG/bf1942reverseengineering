/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbcde
 * Entry: 004cbcde
 * Naming: address-based
 */


undefined4 FUN_004cbcde(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  memset(in_ECX,0,0x148);
  *in_ECX = 0xffffffff;
  iVar1 = FUN_004cbc56();
  if (iVar1 != 0) {
    iVar1 = FUN_004cbc56();
    if (iVar1 != 0) {
      return 1;
    }
    free((void *)in_ECX[0x42]);
  }
  return 0;
}


