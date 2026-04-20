/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f1f1
 * Entry: 0068f1f1
 * Naming: address-based
 */


void FUN_0068f1f1(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0068ba69();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 6;
  }
  FUN_0068eab5(param_2,1,param_3);
  *param_1 = iVar1 * 0x40 + *(int *)(in_ECX + 4);
  return;
}


