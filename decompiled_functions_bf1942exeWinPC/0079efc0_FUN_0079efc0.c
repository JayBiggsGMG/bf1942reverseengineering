// Function: FUN_0079efc0
// Address: 0079efc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0079efc0(float param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5
                    ,float param_6,float param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = param_7 - param_4;
  fVar2 = param_9 - param_6;
  fVar3 = (float10)param_3;
  fVar4 = (float10)fVar1 * (float10)param_1 +
          (float10)fVar2 * fVar3 +
          -((float10)param_4 * (float10)fVar1 + (float10)param_6 * (float10)fVar2);
  if (((float10)_DAT_008c41ac <= fVar4) &&
     ((float10)_DAT_008c41ac <=
      (float10)-fVar1 * (float10)param_1 +
      (float10)-fVar2 * fVar3 +
      -((float10)param_7 * (float10)-fVar1 + (float10)param_9 * (float10)-fVar2))) {
    param_8 = 0;
    param_5 = 0;
    fVar3 = (float10)FUN_0079ef30(param_1,0,param_3,param_4,0,param_6,fVar1,0,fVar2);
    return SQRT(fVar3);
  }
  if (fVar4 < (float10)_DAT_008c41ac) {
    param_9 = param_6;
    param_7 = param_4;
  }
  param_4 = param_7 - param_1;
  return SQRT((float10)param_4 * (float10)param_4 +
              ((float10)param_9 - fVar3) * ((float10)param_9 - fVar3));
}


