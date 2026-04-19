// Function: FUN_007f65a0
// Address: 007f65a0


undefined1 __thiscall FUN_007f65a0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    cVar1 = (**(code **)(*param_3 + 0x60))(param_2,param_1 + 8,"Object",0);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x58))(param_2,param_3);
    return uVar2;
  }
  return 1;
}


