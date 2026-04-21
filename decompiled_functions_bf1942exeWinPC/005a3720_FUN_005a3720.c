// Function: FUN_005a3720
// Address: 005a3720


undefined4 * __fastcall FUN_005a3720(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_0097d764 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0x492fe0fe,0x492fe0fe);
      goto LAB_005a3759;
    }
  }
  piVar1 = (int *)0x0;
LAB_005a3759:
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  return (undefined4 *)(param_1 + 0xa4);
}


