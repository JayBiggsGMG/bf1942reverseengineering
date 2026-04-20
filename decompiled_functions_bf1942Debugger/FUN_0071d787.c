/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d787
 * Entry: 0071d787
 * Naming: address-based
 */


void FUN_0071d787(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0071aa7e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_0071d4a8(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}


