/*
 * Program: BF1942_r.exe
 * Function: FUN_0071edc4
 * Entry: 0071edc4
 * Naming: address-based
 */


void FUN_0071edc4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0071aa0b();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 4;
  }
  FUN_0071eab4(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}


