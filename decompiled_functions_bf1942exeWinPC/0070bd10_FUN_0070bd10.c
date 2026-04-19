// Function: FUN_0070bd10
// Address: 0070bd10


undefined1 * __fastcall FUN_0070bd10(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00722910();
    iVar2 = FUN_00722df0();
    *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 0x18e);
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_00722910();
    iVar2 = FUN_00722df0();
    *(undefined1 *)(iVar2 + 0x18e) = uVar1;
  }
  return (undefined1 *)0x0;
}


