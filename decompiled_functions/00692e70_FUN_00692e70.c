// Function: FUN_00692e70
// Address: 00692e70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00692e70(double *param_1,double *param_2)

{
  double dVar1;
  double local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  dVar1 = param_1[3];
  local_28 = *param_1;
  local_20 = param_1[1];
  local_18 = param_1[2];
  if (dVar1 != _DAT_008d1a60) {
    dVar1 = _DAT_008d1a60 / dVar1;
    local_28 = local_28 * dVar1;
    local_20 = local_20 * dVar1;
    local_18 = local_18 * dVar1;
    dVar1 = _DAT_008d1a60;
  }
  *param_2 = local_28;
  *(undefined4 *)(param_2 + 1) = (undefined4)local_20;
  param_2[3] = dVar1;
  *(undefined4 *)((int)param_2 + 0xc) = local_20._4_4_;
  *(undefined4 *)(param_2 + 2) = (undefined4)local_18;
  *(undefined4 *)((int)param_2 + 0x14) = local_18._4_4_;
  return;
}


