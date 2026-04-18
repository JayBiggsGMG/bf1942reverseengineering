// Function: FUN_0072e2c0
// Address: 0072e2c0


undefined4 * FUN_0072e2c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(param_3);
  if (piVar1 == (int *)0x0) {
    *unaff_retaddr = 0;
    unaff_retaddr[1] = 0;
    return unaff_retaddr;
  }
  (**(code **)(*piVar1 + 100))(unaff_retaddr,param_1);
  return unaff_retaddr;
}


