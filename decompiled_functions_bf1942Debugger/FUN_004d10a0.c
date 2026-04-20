/*
 * Program: BF1942_r.exe
 * Function: FUN_004d10a0
 * Entry: 004d10a0
 * Naming: address-based
 */


int * FUN_004d10a0(void)

{
  int in_ECX;
  int *piVar1;
  
  if ((-1 < in_ECX) && (in_ECX < DAT_00c24f08)) {
    FUN_004d1e81();
    piVar1 = *(int **)(DAT_00c24f10 + in_ECX * 4);
    if (*piVar1 == 0) {
      piVar1 = (int *)0x0;
    }
    FUN_004d1e92();
    return piVar1;
  }
  return (int *)0x0;
}


