// Function: FUN_00555fb0
// Address: 00555fb0


undefined4 * __thiscall FUN_00555fb0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_0057c6e0(param_2);
  *param_1 = &PTR_LAB_008fab50;
  param_1[0x1b] = &PTR_LAB_008fab3c;
  param_1[0x4d] = 0;
  puVar1 = (undefined4 *)FUN_0045baf0(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_008fa94c;
    param_1[0x4c] = puVar1;
    return param_1;
  }
  param_1[0x4c] = 0;
  return param_1;
}


