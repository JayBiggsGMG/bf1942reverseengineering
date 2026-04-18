// Function: FUN_007f69e0
// Address: 007f69e0


undefined4 __thiscall FUN_007f69e0(int param_1,undefined4 param_2)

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
  return 1;
}


