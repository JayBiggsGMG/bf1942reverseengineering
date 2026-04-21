/*
 * Program: Battlefield 1942
 * Function: FUN_00711854
 * Entry: 00711854
 * Naming: address-based
 */


double FUN_00711854(float param_1,float param_2,float param_3,float param_4,float param_5,
                   float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float in_stack_00000038;
  
  fVar2 = in_stack_00000038 * (param_1 - param_4) - param_7 * (param_3 - param_6);
  fVar1 = param_8 * (param_3 - param_6) - in_stack_00000038 * (param_2 - param_5);
  fVar3 = param_7 * (param_2 - param_5) - param_8 * (param_1 - param_4);
  return (double)((fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) /
                 (in_stack_00000038 * in_stack_00000038 + param_7 * param_7 + param_8 * param_8));
}


