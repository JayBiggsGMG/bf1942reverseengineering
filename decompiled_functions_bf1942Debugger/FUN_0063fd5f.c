/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fd5f
 * Entry: 0063fd5f
 * Naming: address-based
 */


void FUN_0063fd5f(undefined4 *param_1,int *param_2,undefined4 param_3,float *param_4)

{
  float *pfVar1;
  undefined1 local_74 [76];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  thunk_FUN_0042aa27();
  local_10 = *param_4;
  local_c = param_4[1];
  local_8 = param_4[2];
  local_1c = (float)param_1[6] + (float)param_1[6];
  local_18 = local_1c;
  local_14 = local_1c;
  pfVar1 = (float *)FUN_0063f47f(&local_1c);
  local_28 = local_10 + *pfVar1;
  local_24 = local_c + pfVar1[1];
  local_20 = local_8 + pfVar1[2];
  local_1c = 0.0;
  local_18 = 1.0;
  local_14 = 0.0;
  FUN_0050fa2d(&local_10,&local_1c);
  (**(code **)(*(int *)*param_1 + 0x58))(local_74);
  FUN_00515f3d(0,0);
  (**(code **)(*param_2 + 0x74))(param_3,param_1);
  return;
}


