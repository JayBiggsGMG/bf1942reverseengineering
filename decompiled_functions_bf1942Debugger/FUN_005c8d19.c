/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8d19
 * Entry: 005c8d19
 * Naming: address-based
 */


void FUN_005c8d19(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005c6b21();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x1f;
  }
  FUN_005c894a(param_2,1,param_3);
  *param_1 = iVar1 * 0x1f + *(int *)(in_ECX + 4);
  return;
}


