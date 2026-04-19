// Function: FUN_004b34b0
// Address: 004b34b0


void __fastcall FUN_004b34b0(int param_1)

{
  if (0 < *(int *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0x58) + 8);
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
  }
  if (*(int *)(param_1 + 100) == 0) {
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}


