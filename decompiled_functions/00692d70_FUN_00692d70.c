// Function: FUN_00692d70
// Address: 00692d70


void __fastcall FUN_00692d70(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


