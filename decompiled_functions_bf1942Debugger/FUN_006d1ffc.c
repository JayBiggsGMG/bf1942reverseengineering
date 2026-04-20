/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1ffc
 * Entry: 006d1ffc
 * Naming: address-based
 */


void FUN_006d1ffc(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0063137b();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x12;
  }
  FUN_006d1adf(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x12;
  return;
}


