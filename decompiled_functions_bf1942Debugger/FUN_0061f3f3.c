/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f3f3
 * Entry: 0061f3f3
 * Naming: address-based
 */


void FUN_0061f3f3(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0061da18(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


