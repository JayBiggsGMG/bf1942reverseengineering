/*
 * Program: BF1942_r.exe
 * Function: FUN_006e3135
 * Entry: 006e3135
 * Naming: address-based
 */


void FUN_006e3135(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_006e2c2d(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_006e2dd1(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


