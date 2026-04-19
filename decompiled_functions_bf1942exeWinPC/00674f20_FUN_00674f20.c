// Function: FUN_00674f20
// Address: 00674f20


undefined4 * __fastcall FUN_00674f20(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_0091b1b0;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[8] = 0;
  piVar1 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c4))();
    param_1[8] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return param_1;
}


