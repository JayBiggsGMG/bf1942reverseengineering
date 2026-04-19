// Function: FUN_007f6d20
// Address: 007f6d20


undefined4 __thiscall FUN_007f6d20(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if ((*(int **)(param_1 + 8) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x58))(param_2,param_3), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)(param_1 + 4) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x58))(param_2,param_3), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}


