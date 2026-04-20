/*
 * Program: BF1942_r.exe
 * Function: FUN_007141e9
 * Entry: 007141e9
 * Naming: address-based
 */


void FUN_007141e9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007130ad();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x44;
  }
  FUN_00713f54(param_2,1,param_3);
  *param_1 = iVar1 * 0x44 + *(int *)(in_ECX + 4);
  return;
}


