// Function: FUN_00637b60
// Address: 00637b60


int __fastcall FUN_00637b60(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))();
  return iVar1 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c));
}


