// Function: FUN_005410a0
// Address: 005410a0


undefined4 * __thiscall FUN_005410a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00563c80(param_2);
  param_1[0x47] = param_2;
  *param_1 = &PTR_LAB_008f7478;
  param_1[0x1b] = &PTR_LAB_008f7464;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  FUN_004a16b0(0,0x1002);
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 0x14))();
  }
  return param_1;
}


