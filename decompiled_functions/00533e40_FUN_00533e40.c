// Function: FUN_00533e40
// Address: 00533e40


undefined4 * __fastcall FUN_00533e40(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_009a0320 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_009a0320 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_009a0320 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc78);
      goto LAB_00533e81;
    }
  }
  piVar2 = (int *)0x0;
LAB_00533e81:
  uVar3 = (**(code **)(*piVar2 + 0x2c))();
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  return (undefined4 *)(param_1 + 0xa4);
}


