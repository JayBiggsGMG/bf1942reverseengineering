// Function: FUN_007102a0
// Address: 007102a0


undefined4 * __fastcall FUN_007102a0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      piVar2 = (int *)FUN_007257a0();
      if (piVar2 == (int *)0x0) {
        uRam00000010 = uVar1;
        return (undefined4 *)0x0;
      }
      iVar3 = (**(code **)(*piVar2 + 8))();
      *(undefined4 *)((~-(uint)(iVar3 != 3) & (uint)piVar2) + 0x10) = uVar1;
    }
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  piVar2 = (int *)FUN_007257a0();
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = uRam00000010;
    return (undefined4 *)(param_1 + 0xa4);
  }
  iVar3 = (**(code **)(*piVar2 + 8))();
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)((~-(uint)(iVar3 != 3) & (uint)piVar2) + 0x10);
  return (undefined4 *)(param_1 + 0xa4);
}


