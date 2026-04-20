/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdf71
 * Entry: 004cdf71
 * Naming: address-based
 */


int FUN_004cdf71(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      FUN_004d0bca();
      iVar1 = FUN_004c1b71();
      if ((param_3 == iVar1) && (iVar1 = FUN_004c1b6e(), iVar1 == param_2)) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  return -1;
}


