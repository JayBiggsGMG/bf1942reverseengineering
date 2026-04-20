/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc79b
 * Entry: 006bc79b
 * Naming: address-based
 */


void FUN_006bc79b(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006bb37e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x3c;
  }
  FUN_006bc533(param_2,1,param_3);
  *param_1 = iVar1 * 0x3c + *(int *)(in_ECX + 4);
  return;
}


