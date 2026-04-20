/*
 * Program: BF1942_r.exe
 * Function: FUN_007555fe
 * Entry: 007555fe
 * Naming: address-based
 */


void FUN_007555fe(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00753944();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x38;
  }
  FUN_007553fb(param_2,1,param_3);
  *param_1 = iVar1 * 0x38 + *(int *)(in_ECX + 4);
  return;
}


