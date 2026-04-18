// Function: FUN_006379a0
// Address: 006379a0


undefined1 __thiscall FUN_006379a0(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
              (*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  uVar2 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x24);
  if (param_2 < uVar2) {
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2 - uVar2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


