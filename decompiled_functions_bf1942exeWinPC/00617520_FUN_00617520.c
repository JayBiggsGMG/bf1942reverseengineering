// Function: FUN_00617520
// Address: 00617520


void __fastcall FUN_00617520(int param_1)

{
  if (*(char *)(param_1 + 0x290) != '\0') {
    *(undefined1 *)(param_1 + 0x290) = 0;
    if (*(int **)(param_1 + 0x30c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30c) + 0x14))();
      *(undefined4 *)(param_1 + 0x30c) = 0;
    }
    FUN_00617470();
    return;
  }
  return;
}


