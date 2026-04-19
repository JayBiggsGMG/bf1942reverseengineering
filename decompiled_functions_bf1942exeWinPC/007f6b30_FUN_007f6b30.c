// Function: FUN_007f6b30
// Address: 007f6b30


int __thiscall FUN_007f6b30(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((*(int **)(param_1 + 8) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x44))(param_2,param_3), iVar1 != 0)) {
    return iVar1;
  }
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x44))(param_2,param_3);
  return iVar1;
}


