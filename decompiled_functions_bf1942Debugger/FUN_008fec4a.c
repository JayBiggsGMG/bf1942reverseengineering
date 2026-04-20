/*
 * Program: BF1942_r.exe
 * Function: FUN_008fec4a
 * Entry: 008fec4a
 * Naming: address-based
 */


int FUN_008fec4a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      sVar1 = (**(code **)(*in_ECX + 0x60))(param_1,param_2,iVar2);
      *(short *)(param_3 + iVar2 * 2) = sVar1;
      if (sVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  *(undefined2 *)(param_3 + -2 + param_4 * 2) = 0;
  return param_4;
}


