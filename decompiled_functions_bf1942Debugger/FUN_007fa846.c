/*
 * Program: BF1942_r.exe
 * Function: FUN_007fa846
 * Entry: 007fa846
 * Naming: address-based
 */


void FUN_007fa846(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_007f988b(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


