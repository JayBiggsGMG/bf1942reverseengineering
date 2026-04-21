// Function: FUN_00524660
// Address: 00524660


undefined4 * __fastcall FUN_00524660(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_005091c0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x5c4);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_005091c0();
    FUN_006182b0(uVar1);
  }
  return (undefined4 *)0x0;
}


