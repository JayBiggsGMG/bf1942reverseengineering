// Function: FUN_00520050
// Address: 00520050


undefined1 * __fastcall FUN_00520050(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_005091c0();
    *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 0x4de);
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_005091c0();
    *(undefined1 *)(iVar2 + 0x4de) = uVar1;
  }
  return (undefined1 *)0x0;
}


