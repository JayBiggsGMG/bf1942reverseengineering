/*
 * Program: BF1942_r.exe
 * Function: FUN_005f50ad
 * Entry: 005f50ad
 * Naming: address-based
 */


void FUN_005f50ad(float param_1)

{
  float *in_ECX;
  
  if (*in_ECX == 0.0) {
    *in_ECX = param_1;
    return;
  }
  if (*in_ECX <= 0.0) {
    if (param_1 < 0.0) {
      if (*in_ECX <= param_1) {
        return;
      }
      goto LAB_005f5104;
    }
  }
  else if (0.0 < param_1) {
    if (param_1 <= *in_ECX) {
      return;
    }
    goto LAB_005f5104;
  }
  param_1 = param_1 + *in_ECX;
LAB_005f5104:
  *in_ECX = param_1;
  return;
}


