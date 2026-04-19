// Function: FUN_00637370
// Address: 00637370


undefined4 * __thiscall FUN_00637370(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00916e18;
  param_1[1] = &PTR_LAB_00916ddc;
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


