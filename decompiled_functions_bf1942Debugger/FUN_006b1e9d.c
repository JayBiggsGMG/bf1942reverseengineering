/*
 * Program: BF1942_r.exe
 * Function: FUN_006b1e9d
 * Entry: 006b1e9d
 * Naming: address-based
 */


void FUN_006b1e9d(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_006b01aa(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


