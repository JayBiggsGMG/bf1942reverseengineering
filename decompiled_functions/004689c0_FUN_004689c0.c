// Function: FUN_004689c0
// Address: 004689c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004689c0(float *param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                 float param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  double dVar1;
  double dVar2;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined1 local_8c [140];
  
  if (param_7 != 0) {
    dVar1 = floor((double)(param_2 + _DAT_008c4220));
    dVar2 = floor((double)(param_3 + _DAT_008c4220));
    local_a8 = param_5 * _DAT_008c4220;
    local_94 = param_6;
    local_90 = 0;
    local_a0 = (param_2 - (float)dVar1) * *param_1 +
               (param_3 - (float)dVar2) * param_1[1] + (param_1[2] - local_a8);
    param_6 = param_6 * _DAT_008c4220;
    local_98 = param_5;
    local_9c = (param_2 - (float)dVar1) * param_1[3] +
               (param_3 - (float)dVar2) * param_1[4] + (param_1[5] - param_6);
    FUN_004681c0(&local_a0,param_9);
    local_a8 = local_a8 + local_a0;
    local_a4 = param_6 + local_9c;
    FUN_007edbf0(&local_a8,param_4);
    FUN_004677a0();
    FUN_007ed7e0(param_8,param_7,local_8c);
  }
  return;
}


