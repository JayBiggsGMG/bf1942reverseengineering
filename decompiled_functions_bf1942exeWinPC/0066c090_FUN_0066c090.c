// Function: FUN_0066c090
// Address: 0066c090


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0066c090(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  fVar3 = param_1[2] * param_2[2] + *param_1 * *param_2 + param_1[1] * param_2[1];
  fVar3 = fVar3 + fVar3;
  fVar2 = (fVar3 * fVar3) / (fVar1 * fVar1 * _DAT_008d8f34) -
          ((param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1) -
          param_3 * param_3) / fVar1;
  if (fVar2 < _DAT_008c41ac) {
    return 0;
  }
  *param_4 = -(fVar3 / (fVar1 + fVar1)) - SQRT(fVar2);
  return 1;
}


