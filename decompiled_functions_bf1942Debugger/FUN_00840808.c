/*
 * Program: BF1942_r.exe
 * Function: FUN_00840808
 * Entry: 00840808
 * Naming: address-based
 */


void FUN_00840808(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = param_2 - param_1 >> 3;
  iVar2 = in_ECX;
  if (0x20 < iVar1) {
    do {
      if (iVar2 < 1) break;
      FUN_0083f022(param_1,param_2,param_3);
      iVar2 = iVar2 / 2 + (iVar2 / 2) / 2;
      if ((int)(in_ECX - param_1 & 0xfffffff8U) < (int)(param_2 - in_ECX & 0xfffffff8U)) {
        FUN_00840808(param_1,in_ECX,param_3);
        param_1 = in_ECX;
      }
      else {
        FUN_00840808(in_ECX,param_2,param_3);
        param_2 = in_ECX;
      }
      iVar1 = param_2 - param_1 >> 3;
    } while (0x20 < iVar1);
    if (0x20 < iVar1) {
      FUN_0083b305(param_1,param_2,param_3);
      FUN_0083de0a(param_1,param_2,param_3);
      return;
    }
  }
  if (1 < iVar1) {
    FUN_0083de50(param_1,param_2,param_3);
  }
  return;
}


