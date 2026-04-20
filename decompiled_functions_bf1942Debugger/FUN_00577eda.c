/*
 * Program: BF1942_r.exe
 * Function: FUN_00577eda
 * Entry: 00577eda
 * Naming: address-based
 */


void FUN_00577eda(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = param_2 - param_1 >> 3;
  iVar2 = in_ECX;
  if (0x20 < iVar1) {
    do {
      if (iVar2 < 1) break;
      FUN_00577c5d(param_1,param_2,param_3);
      iVar2 = iVar2 / 2 + (iVar2 / 2) / 2;
      if ((int)(in_ECX - param_1 & 0xfffffff8U) < (int)(param_2 - in_ECX & 0xfffffff8U)) {
        FUN_00577eda(param_1,in_ECX,param_3);
        param_1 = in_ECX;
      }
      else {
        FUN_00577eda(in_ECX,param_2,param_3);
        param_2 = in_ECX;
      }
      iVar1 = param_2 - param_1 >> 3;
    } while (0x20 < iVar1);
    if (0x20 < iVar1) {
      FUN_00576e5a(param_1,param_2,param_3);
      FUN_005774f7(param_1,param_2,param_3);
      return;
    }
  }
  if (1 < iVar1) {
    FUN_0057753d(param_1,param_2,param_3);
  }
  return;
}


