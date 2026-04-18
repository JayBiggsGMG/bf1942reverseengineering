// Function: FUN_006775a0
// Address: 006775a0


undefined4 __thiscall FUN_006775a0(int param_1,int *param_2,int param_3)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    if ((*(byte *)(param_1 + 0x30) & 0x20) == 0) {
      return 1;
    }
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))();
  }
  if ((*(byte *)(param_1 + 0x30) & 0x20) != 0) {
    *param_2 = *(int *)(param_1 + 0x20) * *(int *)(param_1 + 4) + param_3 + *(int *)(param_1 + 0x44)
    ;
  }
  return 1;
}


