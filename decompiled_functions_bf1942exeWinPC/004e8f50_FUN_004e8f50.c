// Function: FUN_004e8f50
// Address: 004e8f50


undefined4 * __fastcall FUN_004e8f50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_005091c0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 0x230);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_005091c0();
    *(undefined4 *)(iVar2 + 0x230) = uVar1;
  }
  return (undefined4 *)0x0;
}


