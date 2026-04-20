/*
 * Program: BF1942_r.exe
 * Function: FUN_0065c4df
 * Entry: 0065c4df
 * Naming: address-based
 */


void FUN_0065c4df(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0065c524(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_006590ce(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


