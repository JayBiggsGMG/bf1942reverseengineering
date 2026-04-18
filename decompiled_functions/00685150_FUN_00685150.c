// Function: FUN_00685150
// Address: 00685150


void __fastcall FUN_00685150(int *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    if (*(int **)*param_1 != param_1) {
      FUN_00685150();
    }
    FUN_00685080();
    FUN_00685080();
    *(undefined4 *)(param_1[3] + 8) = *(undefined4 *)(*param_1 + 0x10);
    *(int *)(*(int *)(*param_1 + 0x10) + 4) = param_1[3];
    *(undefined4 *)(param_1[4] + 4) = *(undefined4 *)(*param_1 + 0xc);
    *(int *)(*(int *)(*param_1 + 0xc) + 8) = param_1[4];
    return;
  }
  FUN_00685080();
  *(undefined4 *)(param_1[4] + 4) = 0;
  *(undefined4 *)(param_1[3] + 8) = 0;
  return;
}


