// Function: FUN_0057f670
// Address: 0057f670


undefined4 * __thiscall FUN_0057f670(undefined4 *param_1,undefined4 param_2)

{
  FUN_00563c80(param_2);
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  *param_1 = &PTR_LAB_008fe960;
  param_1[0x1b] = &PTR_LAB_008fe950;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  *(undefined1 *)((int)param_1 + 0x11e) = 0;
  param_1[0x48] = 0;
  FUN_004a16b0(0x1000,0);
  return param_1;
}


