// Function: FUN_0046e970
// Address: 0046e970


void __fastcall FUN_0046e970(int param_1)

{
  uint uVar1;
  
  for (uVar1 = 0;
      (*(int *)(param_1 + 4) != 0 &&
      (uVar1 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2))); uVar1 = uVar1 + 1) {
    if (*(char *)(*(int *)(param_1 + 0x14) + uVar1) != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0x14) + uVar1) = 0;
    }
  }
  return;
}


