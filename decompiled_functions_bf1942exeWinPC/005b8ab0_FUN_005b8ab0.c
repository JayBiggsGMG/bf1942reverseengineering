// Function: FUN_005b8ab0
// Address: 005b8ab0


void __thiscall
FUN_005b8ab0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  fVar1 = (float)param_2[6] + (float)param_2[6];
  local_64 = *param_5;
  local_60 = param_5[1];
  local_5c = param_5[2];
  local_4c = 0;
  local_58 = fVar1 * *(float *)(param_1 + 0x24) + local_64;
  local_48 = 0x3f800000;
  local_54 = fVar1 * *(float *)(param_1 + 0x28) + local_60;
  local_44 = 0;
  local_50 = fVar1 * *(float *)(param_1 + 0x2c) + local_5c;
  FUN_004a9ef0(&local_64,&local_4c);
  (**(code **)(*(int *)*param_2 + 0x58))(local_40);
  FUN_00723ee0(0,0);
  (**(code **)(*param_2 + 0x74))(param_3,param_2);
  return;
}


