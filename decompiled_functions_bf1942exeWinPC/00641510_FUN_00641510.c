// Function: FUN_00641510
// Address: 00641510


undefined4 FUN_00641510(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (DAT_009a2394 == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_009a2394 + 0x10))(param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*DAT_009a99d4 + 0xa8))(piVar1,param_1);
  (**(code **)(*piVar1 + 4))();
  return uVar2;
}


