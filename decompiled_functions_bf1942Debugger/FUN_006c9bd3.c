/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9bd3
 * Entry: 006c9bd3
 * Naming: address-based
 */


void FUN_006c9bd3(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006c797d();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x28;
  }
  FUN_006c9935(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x28;
  return;
}


