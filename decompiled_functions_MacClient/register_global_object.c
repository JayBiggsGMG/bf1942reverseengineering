/*
 * Program: Battlefield 1942
 * Function: ___register_global_object
 * Entry: 007a4100
 * Naming: semantic
 */


void ___register_global_object(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = ___global_destructor_chain;
  param_3[1] = param_2;
  param_3[2] = param_1;
  ___global_destructor_chain = param_3;
  return;
}


