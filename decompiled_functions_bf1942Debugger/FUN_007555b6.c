/*
 * Program: BF1942_r.exe
 * Function: FUN_007555b6
 * Entry: 007555b6
 * Naming: address-based
 */


void FUN_007555b6(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_2c [10];
  
  FUN_005aeb25();
  piVar2 = (int *)(param_2 * 0x38 + *(int *)(in_ECX + 0x10));
  local_2c[0] = piVar2[10] * piVar2[9];
  piVar3 = local_2c;
  for (iVar1 = 9; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
  }
  piVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *piVar2;
    piVar2 = piVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


