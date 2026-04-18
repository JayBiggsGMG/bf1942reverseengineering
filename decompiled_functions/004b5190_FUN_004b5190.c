// Function: FUN_004b5190
// Address: 004b5190


void __fastcall FUN_004b5190(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = 0;
  return;
}


