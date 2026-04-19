// Function: FUN_007f9b20
// Address: 007f9b20


void __fastcall FUN_007f9b20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar1 = *(int *)(param_1 + 0x10) + -1, *(int *)(param_1 + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
  }
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_0045bb60(*(undefined4 *)(*(int *)(param_1 + 4) + -4 + iVar1 * 4));
  }
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


