// Function: FUN_00580850
// Address: 00580850


undefined4 * __thiscall FUN_00580850(undefined4 *param_1,undefined4 param_2)

{
  FUN_0057cf40(param_2);
  *param_1 = &PTR_LAB_008fec80;
  param_1[0x1b] = &PTR_LAB_008fec70;
  *(undefined1 *)(param_1 + 0x57) = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 0x14))();
  }
  param_1[0x58] = param_1[0x47];
  param_1[0x59] = param_1[0x48];
  param_1[0x5a] = param_1[0x49];
  return param_1;
}


