/*
 * Program: BF1942_r.exe
 * Function: FUN_0088c156
 * Entry: 0088c156
 * Naming: address-based
 */


undefined4 FUN_0088c156(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    uVar1 = 0;
  }
  else if (*(undefined4 **)(in_ECX + 4) == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)**(undefined4 **)(in_ECX + 4))(*(int *)(param_1 + 0x58));
  }
  return uVar1;
}


