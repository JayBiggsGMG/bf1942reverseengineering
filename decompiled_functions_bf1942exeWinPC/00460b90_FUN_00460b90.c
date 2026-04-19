// Function: FUN_00460b90
// Address: 00460b90


bool __fastcall FUN_00460b90(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_009a4f50 + 0x28))(DAT_008dcc98,DAT_008dcc94,0);
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 4))();
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  *(int *)(param_1 + 0xc0) = iVar1;
  return iVar1 != 0;
}


