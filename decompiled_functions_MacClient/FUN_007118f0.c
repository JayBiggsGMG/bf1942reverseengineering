/*
 * Program: Battlefield 1942
 * Function: FUN_007118f0
 * Entry: 007118f0
 * Naming: address-based
 */


double FUN_007118f0(float param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,
                   float param_6,float param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fStack00000018;
  undefined4 uStack0000001c;
  float fStack00000020;
  float fStack00000024;
  undefined4 uStack00000028;
  float fStack0000002c;
  float fStack00000030;
  undefined4 uStack00000034;
  float in_stack_00000038;
  
  fVar1 = in_stack_00000038 - param_6;
  fVar2 = param_7 - param_4;
  fVar3 = -(fVar2 * param_4 + fVar1 * param_6) + param_1 * fVar2 + param_3 * fVar1;
  fStack00000018 = param_1;
  uStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  uStack00000028 = param_5;
  fStack0000002c = param_6;
  fStack00000030 = param_7;
  uStack00000034 = param_8;
  if ((fVar3 < 0.0) ||
     (-(-fVar2 * param_7 + -fVar1 * in_stack_00000038) + param_1 * -fVar2 + param_3 * -fVar1 < 0.0))
  {
    if (0.0 <= fVar3) {
      dVar4 = (double)_sqrt((double)((param_7 - param_1) * (param_7 - param_1) +
                                    (in_stack_00000038 - param_3) * (in_stack_00000038 - param_3)));
      dVar4 = (double)(float)dVar4;
    }
    else {
      dVar4 = (double)_sqrt((double)((param_4 - param_1) * (param_4 - param_1) +
                                    (param_6 - param_3) * (param_6 - param_3)));
      dVar4 = (double)(float)dVar4;
    }
  }
  else {
    FUN_00711854(param_1,0,param_3,param_4,0,param_6);
    dVar4 = (double)_sqrt();
    dVar4 = (double)(float)dVar4;
  }
  return dVar4;
}


