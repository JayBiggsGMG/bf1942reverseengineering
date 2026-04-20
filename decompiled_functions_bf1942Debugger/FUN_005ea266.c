/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea266
 * Entry: 005ea266
 * Naming: address-based
 */


undefined4 FUN_005ea266(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar1 == param_2)) {
    return *(undefined4 *)(param_1 + 0x4c);
  }
  return 0;
}


