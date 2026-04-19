// Function: FUN_007f6660
// Address: 007f6660


undefined1 __thiscall FUN_007f6660(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  uVar2 = 1;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))(param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return uVar2;
}


