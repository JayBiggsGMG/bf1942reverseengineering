// Function: FUN_00640d70
// Address: 00640d70


undefined4 * __thiscall FUN_00640d70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00917c8c;
  if (param_1[2] != 0) {
    FUN_0045bb60(param_1[2]);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


