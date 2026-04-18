// Function: FUN_005c8600
// Address: 005c8600


undefined4 * __fastcall FUN_005c8600(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_009a9460 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_009a9460 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_009034bc);
      goto LAB_005c8641;
    }
  }
  piVar2 = (int *)0x0;
LAB_005c8641:
  uVar3 = (**(code **)(*piVar2 + 0x24))();
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  return (undefined4 *)(param_1 + 0xa4);
}


