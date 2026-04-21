// Function: FUN_00479310
// Address: 00479310


undefined4 * __thiscall FUN_00479310(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_008d7924;
  if (*(char *)(param_1 + 5) != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
  }
  FUN_0045bb60(param_1[3]);
  FUN_0045bb60(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


