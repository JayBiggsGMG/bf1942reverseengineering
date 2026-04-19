// Function: FUN_00468870
// Address: 00468870


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468870(float *param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                 int param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  undefined1 local_8c [140];
  
  if (param_6 != 0) {
    dVar2 = floor((double)(param_2 + _DAT_008c4220));
    dVar3 = floor((double)(param_3 + _DAT_008c4220));
    fVar1 = param_5 * _DAT_008c4220;
    local_98 = 0;
    local_a8 = (param_2 - (float)dVar2) * *param_1 +
               (param_3 - (float)dVar3) * param_1[1] + (param_1[2] - fVar1);
    local_a0 = param_5;
    local_a4 = (param_2 - (float)dVar2) * param_1[3] +
               (param_3 - (float)dVar3) * param_1[4] + (param_1[5] - fVar1);
    local_9c = param_5;
    FUN_004681c0(&local_a8,param_8);
    local_94 = fVar1 + local_a8;
    local_90 = fVar1 + local_a4;
    FUN_007edbf0(&local_94,param_4);
    FUN_004677a0();
    FUN_007ed7e0(param_7,param_6,local_8c);
  }
  return;
}


