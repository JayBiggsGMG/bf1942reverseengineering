/*
 * Program: BF1942_r.exe
 * Function: FUN_0082b454
 * Entry: 0082b454
 * Naming: address-based
 */


undefined4 FUN_0082b454(float *param_1,float *param_2)

{
  if ((*param_2 <= *param_1) && ((*param_2 < *param_1 || ((uint)param_2[1] <= (uint)param_1[1])))) {
    return 0;
  }
  return 1;
}


