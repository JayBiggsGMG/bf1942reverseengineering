// Function: FUN_007f6430
// Address: 007f6430


undefined4 __thiscall FUN_007f6430(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 8) != 0) && (cVar1 = FUN_007edde0(), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)(param_1 + 4) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))(param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}


