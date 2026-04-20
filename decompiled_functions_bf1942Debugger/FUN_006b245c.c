/*
 * Program: BF1942_r.exe
 * Function: FUN_006b245c
 * Entry: 006b245c
 * Naming: address-based
 */


void FUN_006b245c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006ae5e0();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 5;
  }
  FUN_006b1ecf(param_2,1,param_3);
  *param_1 = iVar1 * 0x20 + *(int *)(in_ECX + 4);
  return;
}


