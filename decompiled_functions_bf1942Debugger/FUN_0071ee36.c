/*
 * Program: BF1942_r.exe
 * Function: FUN_0071ee36
 * Entry: 0071ee36
 * Naming: address-based
 */


void FUN_0071ee36(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0071e037(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_0071e93c(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


