// Function: FUN_004ef7c0
// Address: 004ef7c0


undefined4 * __fastcall FUN_004ef7c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_005091c0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 0x1e8);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_005091c0();
    *(undefined4 *)(iVar2 + 0x1e8) = uVar1;
  }
  return (undefined4 *)0x0;
}


