// Function: FUN_00536f70
// Address: 00536f70


void __fastcall FUN_00536f70(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x13];
  *param_1 = &PTR_LAB_008f6400;
  param_1[0x1b] = &PTR_LAB_008f63f0;
  (**(code **)(*piVar1 + 0x68))(param_1);
  (**(code **)(*piVar1 + 0x60))(param_1);
  if (PTR_DAT_00927a04 == DAT_008dcc10) {
    if ((int *)param_1[0x18] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x18] + 4))();
      param_1[0x18] = 0;
    }
    param_1[0x18] = 0;
  }
  else {
    FUN_0050e780(PTR_DAT_00927a04,0);
  }
  if (PTR_DAT_00927a08 == DAT_008dcc10) {
    if ((int *)param_1[0x18] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x18] + 4))();
      param_1[0x18] = 0;
    }
    param_1[0x18] = 0;
  }
  else {
    FUN_0050e780(PTR_DAT_00927a08,0);
  }
  if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x44])(1);
  }
  FUN_005362b0();
  FUN_0050e9f0();
  return;
}


