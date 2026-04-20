/*
 * Program: BF1942_r.exe
 * Function: FUN_006eee60
 * Entry: 006eee60
 * Naming: address-based
 */


void FUN_006eee60(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006ee41e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x18;
  }
  FUN_006eec83(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x18;
  return;
}


