// Function: FUN_00538e70
// Address: 00538e70


void __fastcall FUN_00538e70(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_LAB_008f68a0;
  param_1[0x1b] = &PTR_LAB_008f6890;
  DAT_009a1574 = DAT_009a1574 + -1;
  piVar1 = (int *)param_1[0x18];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*DAT_0097d758 + 0x10))(piVar1);
    if ((int *)param_1[0x18] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x18] + 4))();
      param_1[0x18] = 0;
    }
    param_1[0x18] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0050e9f0();
  return;
}


