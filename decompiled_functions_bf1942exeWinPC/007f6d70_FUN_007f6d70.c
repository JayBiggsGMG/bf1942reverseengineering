// Function: FUN_007f6d70
// Address: 007f6d70


undefined4 __thiscall FUN_007f6d70(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((*(int **)(param_1 + 8) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x38))(param_2), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)(param_1 + 4) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x38))(param_2), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)(param_1 + 8) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x3c))(param_2), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)(param_1 + 4) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}


