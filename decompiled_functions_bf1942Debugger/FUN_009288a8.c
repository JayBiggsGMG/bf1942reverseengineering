/*
 * Program: BF1942_r.exe
 * Function: FUN_009288a8
 * Entry: 009288a8
 * Naming: address-based
 */


int * FUN_009288a8(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00bc77b0;
  while( true ) {
    if (PTR_DAT_00bffb0c <= piVar1) {
      return &DAT_00bc7788;
    }
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 9;
  }
  return piVar1;
}


