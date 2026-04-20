/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e746
 * Entry: 0068e746
 * Naming: address-based
 */


void FUN_0068e746(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0068ba42();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 200;
  }
  FUN_0068dc5b(param_2,1,param_3);
  *param_1 = iVar1 * 200 + *(int *)(in_ECX + 4);
  return;
}


