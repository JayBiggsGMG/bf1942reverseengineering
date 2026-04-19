// Function: FUN_00607710
// Address: 00607710


void __fastcall FUN_00607710(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00607710();
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00607710();
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}


