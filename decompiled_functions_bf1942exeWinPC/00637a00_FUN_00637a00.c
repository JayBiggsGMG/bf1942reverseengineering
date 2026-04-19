// Function: FUN_00637a00
// Address: 00637a00


int __fastcall FUN_00637a00(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
              (*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
  return iVar1 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x24));
}


