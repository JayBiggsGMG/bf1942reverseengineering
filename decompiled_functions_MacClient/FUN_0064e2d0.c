/*
 * Program: Battlefield 1942
 * Function: FUN_0064e2d0
 * Entry: 0064e2d0
 * Naming: address-based
 */


double FUN_0064e2d0(float *param_1,float *param_2,float *param_3)

{
  return (double)((*param_2 - *param_1) * (param_3[2] - param_1[2]) -
                 (*param_3 - *param_1) * (param_2[2] - param_1[2]));
}


