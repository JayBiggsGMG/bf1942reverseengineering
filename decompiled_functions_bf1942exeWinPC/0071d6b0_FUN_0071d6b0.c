// Function: FUN_0071d6b0
// Address: 0071d6b0


undefined4 * __thiscall FUN_0071d6b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_009331cc;
  if (*(char *)(param_1 + 6) != '\0') {
    FUN_0071d5f0();
  }
  FUN_0045bb60(param_1[0x19]);
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


