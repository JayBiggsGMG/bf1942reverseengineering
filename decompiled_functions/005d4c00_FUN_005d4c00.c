// Function: FUN_005d4c00
// Address: 005d4c00


undefined1 * __fastcall FUN_005d4c00(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = uRam0000007c;
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      piVar2 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_009034c8);
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0x34))();
        *(undefined1 *)(iVar3 + 0x7c) = uVar1;
        return (undefined1 *)0x0;
      }
    }
    uRam0000007c = uVar1;
    return (undefined1 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  piVar2 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_009034c8);
  if (piVar2 == (int *)0x0) {
    *(undefined1 *)(param_1 + 0xa4) = uRam0000007c;
    return (undefined1 *)(param_1 + 0xa4);
  }
  iVar3 = (**(code **)(*piVar2 + 0x34))();
  *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar3 + 0x7c);
  return (undefined1 *)(param_1 + 0xa4);
}


