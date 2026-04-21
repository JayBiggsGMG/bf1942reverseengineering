// Function: FUN_007b1730
// Address: 007b1730


undefined4 * __thiscall FUN_007b1730(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0093b894;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))(1);
  }
  iVar2 = param_1[2];
  piVar1 = (int *)(iVar2 + 4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_0045bb60(iVar2);
  }
  *param_1 = &PTR_LAB_00936514;
  if ((param_2 & 1) != 0) {
    FUN_00742220(param_1,0x10);
  }
  return param_1;
}


