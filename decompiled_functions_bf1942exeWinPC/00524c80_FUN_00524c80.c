// Function: FUN_00524c80
// Address: 00524c80


undefined4 * __fastcall FUN_00524c80(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_005091c0();
    uVar1 = FUN_00618280();
    *(undefined4 *)(param_1 + 0xa4) = uVar1;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_005091c0();
    FUN_00618290(uVar1);
  }
  return (undefined4 *)0x0;
}


