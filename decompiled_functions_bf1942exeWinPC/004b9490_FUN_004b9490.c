// Function: FUN_004b9490
// Address: 004b9490


void __fastcall FUN_004b9490(int param_1)

{
  if (0 < *(int *)(param_1 + 0x74)) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 0x68) + 8);
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return;
}


