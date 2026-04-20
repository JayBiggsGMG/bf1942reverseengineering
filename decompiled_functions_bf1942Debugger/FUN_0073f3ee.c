/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f3ee
 * Entry: 0073f3ee
 * Naming: address-based
 */


void FUN_0073f3ee(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0073bcc0();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_0073e08b(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


