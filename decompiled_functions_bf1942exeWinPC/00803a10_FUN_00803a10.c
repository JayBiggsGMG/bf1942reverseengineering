// Function: FUN_00803a10
// Address: 00803a10


undefined4 * __thiscall FUN_00803a10(undefined4 *param_1,undefined4 param_2)

{
  FUN_00803d40(param_2,6);
  *param_1 = &PTR_FUN_00947c44;
  *(undefined4 *)(param_1[2] + 0x10) = 0;
  *(undefined4 *)(param_1[2] + 0x14) = 0x3f800000;
  return param_1;
}


