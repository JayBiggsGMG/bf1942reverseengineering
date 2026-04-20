/*
 * Program: BF1942_r.exe
 * Function: FUN_005324ca
 * Entry: 005324ca
 * Naming: address-based
 */


void FUN_005324ca(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0052b61f();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x28;
  }
  FUN_005322bd(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x28;
  return;
}


