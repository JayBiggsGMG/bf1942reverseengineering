/*
 * Program: BF1942_r.exe
 * Function: FUN_005f5784
 * Entry: 005f5784
 * Naming: address-based
 */


undefined2 FUN_005f5784(undefined4 param_1,float param_2)

{
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  float10 fVar1;
  
  *in_ECX = *in_EDX;
  in_ECX[1] = in_EDX[1];
  in_ECX[2] = in_EDX[2];
  fVar1 = (float10)thunk_FUN_00428c37();
  if (((float10)param_2 * (float10)param_2 < fVar1) && ((float10)1.0000001e-06 < fVar1)) {
    thunk_FUN_004273e3();
    fabs((double)param_2);
    thunk_FUN_0042adec();
    return 1;
  }
  return 0;
}


