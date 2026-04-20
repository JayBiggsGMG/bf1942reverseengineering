/*
 * Program: BF1942_r.exe
 * Function: FUN_006d4fbb
 * Entry: 006d4fbb
 * Naming: address-based
 */


void FUN_006d4fbb(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_006d478b(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


