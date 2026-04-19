// Function: FUN_00716540
// Address: 00716540


undefined1 * __fastcall FUN_00716540(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_007257a0();
    *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 5);
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_007257a0();
    *(undefined1 *)(iVar2 + 5) = uVar1;
  }
  return (undefined1 *)0x0;
}


