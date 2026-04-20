/*
 * Program: BF1942_r.exe
 * Function: FUN_00736b8f
 * Entry: 00736b8f
 * Naming: address-based
 */


float10 FUN_00736b8f(float param_1,undefined4 param_2)

{
  float10 fVar1;
  
  if (0.0 <= param_1) {
    fVar1 = (float10)FUN_00707669(param_1,param_2);
  }
  else {
    fVar1 = (float10)FUN_00707669(-param_1,param_2);
    fVar1 = -fVar1;
  }
  return fVar1;
}


