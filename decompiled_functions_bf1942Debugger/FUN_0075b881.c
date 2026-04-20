/*
 * Program: BF1942_r.exe
 * Function: FUN_0075b881
 * Entry: 0075b881
 * Naming: address-based
 */


void FUN_0075b881(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0075ad24();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x2c;
  }
  FUN_0075b6c6(param_2,1,param_3);
  *param_1 = iVar1 * 0x2c + *(int *)(in_ECX + 4);
  return;
}


