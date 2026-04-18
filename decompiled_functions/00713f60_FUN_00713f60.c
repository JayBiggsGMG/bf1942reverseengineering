// Function: FUN_00713f60
// Address: 00713f60


undefined4 * __fastcall FUN_00713f60(int param_1)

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
        uRam0000005c = uVar1;
        return (undefined4 *)0x0;
      }
      iVar3 = (**(code **)(*piVar2 + 8))();
      *(undefined4 *)((~-(uint)(iVar3 != 5) & (uint)piVar2) + 0x5c) = uVar1;
    }
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  piVar2 = (int *)FUN_007257a0();
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = uRam0000005c;
    return (undefined4 *)(param_1 + 0xa4);
  }
  iVar3 = (**(code **)(*piVar2 + 8))();
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)((~-(uint)(iVar3 != 5) & (uint)piVar2) + 0x5c);
  return (undefined4 *)(param_1 + 0xa4);
}


