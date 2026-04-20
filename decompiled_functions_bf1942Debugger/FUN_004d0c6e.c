/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0c6e
 * Entry: 004d0c6e
 * Naming: address-based
 */


int FUN_004d0c6e(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  code *in_EDX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *in_ECX) {
    do {
      iVar3 = in_ECX[2] * iVar2 + in_ECX[5];
      iVar1 = (*in_EDX)(iVar3,param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *in_ECX);
  }
  return 0;
}


