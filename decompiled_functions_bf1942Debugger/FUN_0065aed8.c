/*
 * Program: BF1942_r.exe
 * Function: FUN_0065aed8
 * Entry: 0065aed8
 * Naming: address-based
 */


void FUN_0065aed8(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0065af1d(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_0064feff(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


