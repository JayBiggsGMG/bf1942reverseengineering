// Function: FUN_00718ad0
// Address: 00718ad0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00718ad0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(&DAT_00986f71,&DAT_00986f71);
    }
    uVar2 = (**(code **)(*piVar1 + 0x24))();
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(&DAT_00986f71,&DAT_00986f71);
      (**(code **)(*piVar1 + 0x20))(uVar2);
      return (undefined4 *)0x0;
    }
    (**(code **)(_DAT_00000000 + 0x20))(uVar2);
  }
  return (undefined4 *)0x0;
}


