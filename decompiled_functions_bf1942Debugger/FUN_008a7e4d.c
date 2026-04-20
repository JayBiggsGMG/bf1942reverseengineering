/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7e4d
 * Entry: 008a7e4d
 * Naming: address-based
 */


void FUN_008a7e4d(float param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,
                 float param_6,float param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = param_7 - param_4;
  fVar3 = param_9 - param_6;
  fVar2 = fVar1 * param_1 + fVar3 * param_3 + -(param_4 * fVar1 + param_6 * fVar3);
  if ((fVar2 < 0.0) ||
     (-fVar1 * param_1 + -fVar3 * param_3 + -(param_7 * -fVar1 + param_9 * -fVar3) < 0.0)) {
    if (fVar2 < 0.0) {
      param_7 = param_4;
    }
    param_5 = param_7 - param_1;
    param_8 = param_5;
    FUN_005ae6e8();
  }
  else {
    param_8 = 0.0;
    param_5 = 0.0;
    fVar4 = (float10)FUN_008a7ddb(param_1,0,param_3,param_4,0,param_6,fVar1,0,fVar3);
    thunk_FUN_004273e3((float)fVar4);
  }
  return;
}


