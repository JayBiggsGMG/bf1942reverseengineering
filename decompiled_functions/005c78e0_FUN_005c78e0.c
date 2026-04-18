// Function: FUN_005c78e0
// Address: 005c78e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_005c78e0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      if (DAT_009a9460 != (int *)0x0) {
        iVar1 = (**(code **)(*DAT_009a9460 + 0x1c))();
        if (iVar1 != 0) {
          piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_009034f0);
          (**(code **)(*piVar2 + 0x1c))(uVar3);
          return (undefined4 *)0x0;
        }
      }
      (**(code **)(_DAT_00000000 + 0x1c))(uVar3);
    }
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_009a9460 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_009a9460 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_009034f0);
      goto LAB_005c7921;
    }
  }
  piVar2 = (int *)0x0;
LAB_005c7921:
  uVar3 = (**(code **)(*piVar2 + 0x20))();
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  return (undefined4 *)(param_1 + 0xa4);
}


