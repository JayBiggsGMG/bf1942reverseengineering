// Function: FUN_005caae0
// Address: 005caae0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_005caae0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    if ((DAT_0097d764 == (int *)0x0) ||
       (piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))(), piVar1 == (int *)0x0)) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_00903490,DAT_009034ec);
    }
    uVar2 = (**(code **)(*piVar1 + 0x34))();
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((DAT_0097d764 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))(), piVar1 != (int *)0x0)) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_00903490,DAT_009034ec);
      (**(code **)(*piVar1 + 0x30))(uVar2);
      return (undefined4 *)0x0;
    }
    (**(code **)(_DAT_00000000 + 0x30))(uVar2);
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


