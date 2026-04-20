/*
 * Program: BF1942_r.exe
 * Function: FUN_0060488f
 * Entry: 0060488f
 * Naming: address-based
 */


void FUN_0060488f(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  float10 fVar5;
  float local_8;
  
  cVar3 = FUN_00603ada();
  fVar4 = (float10)FUN_006040da(param_2);
  fVar1 = (float)fVar4;
  fVar4 = (float10)FUN_006040da(param_2);
  fVar2 = (float)fVar4;
  fVar4 = (float10)FUN_006040da(param_2);
  fVar5 = (float10)FUN_006038ce((float)((float10)fVar2 * (float10)fVar2 +
                                       (float10)fVar1 * (float10)fVar1 + fVar4 * fVar4),0x3f800000);
  fVar5 = (float10)thunk_FUN_004273e3((float)((float10)1.0 - fVar5));
  local_8 = (float)fVar5;
  if (cVar3 != '\0') {
    local_8 = -local_8;
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = (float)fVar4;
  param_1[3] = local_8;
  return;
}


