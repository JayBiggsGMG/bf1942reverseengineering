/*
 * Program: BF1942_r.exe
 * Function: FUN_0080302b
 * Entry: 0080302b
 * Naming: address-based
 */


void FUN_0080302b(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_00800b8f(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


