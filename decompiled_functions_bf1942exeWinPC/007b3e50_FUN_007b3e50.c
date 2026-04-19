// Function: FUN_007b3e50
// Address: 007b3e50


undefined4 * __thiscall FUN_007b3e50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_0093bdd0;
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 8))(1);
  }
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x90);
  }
  return param_1;
}


