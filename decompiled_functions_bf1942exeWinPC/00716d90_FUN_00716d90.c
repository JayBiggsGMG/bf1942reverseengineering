// Function: FUN_00716d90
// Address: 00716d90


undefined4 * __fastcall FUN_00716d90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_007257a0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 0x44);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_007257a0();
    *(undefined4 *)(iVar2 + 0x44) = uVar1;
  }
  return (undefined4 *)0x0;
}


