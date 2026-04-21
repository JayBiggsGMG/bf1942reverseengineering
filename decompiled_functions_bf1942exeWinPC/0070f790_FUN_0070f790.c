// Function: FUN_0070f790
// Address: 0070f790


undefined1 * __fastcall FUN_0070f790(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      piVar2 = (int *)FUN_007257a0();
      if (piVar2 == (int *)0x0) {
        uRam00000030 = uVar1;
        return (undefined1 *)0x0;
      }
      iVar3 = (**(code **)(*piVar2 + 8))();
      *(undefined1 *)((~-(uint)(iVar3 != 2) & (uint)piVar2) + 0x30) = uVar1;
    }
    return (undefined1 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  piVar2 = (int *)FUN_007257a0();
  if (piVar2 == (int *)0x0) {
    *(undefined1 *)(param_1 + 0xa4) = uRam00000030;
    return (undefined1 *)(param_1 + 0xa4);
  }
  iVar3 = (**(code **)(*piVar2 + 8))();
  *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)((~-(uint)(iVar3 != 2) & (uint)piVar2) + 0x30);
  return (undefined1 *)(param_1 + 0xa4);
}


