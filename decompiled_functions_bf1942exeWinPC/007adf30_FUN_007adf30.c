// Function: FUN_007adf30
// Address: 007adf30


ulonglong __fastcall FUN_007adf30(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (*(int **)(param_1 + 0x20) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 8))();
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 8))();
    return uVar1 | uVar2;
  }
  return uVar1;
}


