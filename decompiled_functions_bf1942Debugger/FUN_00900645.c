/*
 * Program: BF1942_r.exe
 * Function: FUN_00900645
 * Entry: 00900645
 * Naming: address-based
 */


int FUN_00900645(void)

{
  int iVar1;
  short *in_ECX;
  
  iVar1 = 0;
  if (in_ECX != (short *)0x0) {
    for (; *in_ECX != 0; in_ECX = in_ECX + 1) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


