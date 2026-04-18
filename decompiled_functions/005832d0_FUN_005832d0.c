// Function: FUN_005832d0
// Address: 005832d0


float * FUN_005832d0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 extraout_ST1;
  int local_10 [4];
  
  local_10[0] = 0;
  FUN_00582610(local_10,2);
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  if (local_10[0] != 0) {
    uVar3 = *(undefined4 *)(&DAT_0095957c + local_10[0] * 4);
    local_10[0] = FUN_00582b60(uVar3);
    local_10[0] = FUN_00582b60(uVar3);
    iVar4 = FUN_00582b60(uVar3);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *param_1 = (float)(extraout_ST1 * (float10)param_3 + (float10)*param_2);
    param_1[1] = (float)(extraout_ST0 * (float10)param_3 + (float10)fVar1);
    param_1[2] = (float)iVar4 * param_3 + fVar2;
    return param_1;
  }
  FUN_00583180(param_1);
  return param_1;
}


