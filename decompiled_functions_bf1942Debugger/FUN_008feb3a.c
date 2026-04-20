/*
 * Program: BF1942_r.exe
 * Function: FUN_008feb3a
 * Entry: 008feb3a
 * Naming: address-based
 */


int FUN_008feb3a(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      sVar1 = (**(code **)(*in_ECX + 100))(param_1,iVar2);
      *(short *)(param_2 + iVar2 * 2) = sVar1;
      if (sVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  *(undefined2 *)(param_2 + -2 + param_3 * 2) = 0;
  return param_3;
}


