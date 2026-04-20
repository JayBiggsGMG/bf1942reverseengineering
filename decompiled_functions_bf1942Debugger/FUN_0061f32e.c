/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f32e
 * Entry: 0061f32e
 * Naming: address-based
 */


void FUN_0061f32e(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0061bbb5();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_0061ec18(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}


