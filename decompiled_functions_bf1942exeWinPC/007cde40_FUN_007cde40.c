// Function: FUN_007cde40
// Address: 007cde40


undefined4 * __thiscall FUN_007cde40(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *param_1 = &PTR_FUN_0093c630;
  if (iVar1 != 0) {
    FUN_0073cc60();
    FUN_0045bb60(iVar1);
  }
  *param_1 = &PTR_LAB_00938e20;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0xc);
  }
  return param_1;
}


