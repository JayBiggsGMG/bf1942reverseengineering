// Function: FUN_0072deb0
// Address: 0072deb0


undefined4 FUN_0072deb0(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0xb8))();
  return uVar2;
}


