/*
 * Program: BF1942_r.exe
 * Function: FUN_00703790
 * Entry: 00703790
 * Naming: address-based
 */


void FUN_00703790(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00700ea6();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x3c;
  }
  FUN_00703029(param_2,1,param_3);
  *param_1 = iVar1 * 0x3c + *(int *)(in_ECX + 4);
  return;
}


