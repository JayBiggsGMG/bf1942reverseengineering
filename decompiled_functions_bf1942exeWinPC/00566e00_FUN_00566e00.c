// Function: FUN_00566e00
// Address: 00566e00


undefined4 * __thiscall FUN_00566e00(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  if (((-1 < (int)param_3) && (*(int *)(param_1 + 0x1f0) != 0)) &&
     (param_3 < (uint)(*(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2))) {
    puVar1 = (undefined4 *)FUN_00488e50();
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}


