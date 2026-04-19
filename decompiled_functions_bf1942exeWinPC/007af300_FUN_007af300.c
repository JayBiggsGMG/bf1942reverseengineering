// Function: FUN_007af300
// Address: 007af300


void __fastcall FUN_007af300(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  int local_c;
  
  if (param_1[1] != 0) {
    FUN_0045bb60(param_1[1]);
  }
  iVar3 = FUN_00804af0();
  param_1[2] = iVar3;
  uVar4 = FUN_0045baf0(iVar3 * 4 + 4);
  fVar1 = (float)param_1[4];
  fVar2 = (float)param_1[3];
  param_1[1] = uVar4;
  iVar3 = param_1[2];
  local_c = 0;
  if (-1 < iVar3) {
    do {
      fVar5 = (float10)(*(code *)*param_1)((float)local_c * ((fVar1 - fVar2) / (float)iVar3) +
                                           (float)param_1[3]);
      *(float *)(param_1[1] + local_c * 4) = (float)fVar5;
      local_c = local_c + 1;
    } while (local_c <= (int)param_1[2]);
  }
  fVar5 = (float10)(*(code *)*param_1)(param_1[3]);
  *(float *)param_1[1] = (float)fVar5;
  fVar5 = (float10)(*(code *)*param_1)(param_1[4]);
  *(float *)(param_1[1] + param_1[2] * 4) = (float)fVar5;
  return;
}


