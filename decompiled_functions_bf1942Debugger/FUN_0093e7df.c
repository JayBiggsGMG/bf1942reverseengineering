/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e7df
 * Entry: 0093e7df
 * Naming: address-based
 */


uint FUN_0093e7df(void)

{
  float *in_ECX;
  float local_1c;
  float local_18;
  float local_14;
  
  if (0.0 <= *in_ECX) {
    if (1.0 < *in_ECX) {
      local_1c = 1.0;
    }
    else {
      local_1c = *in_ECX;
    }
  }
  else {
    local_1c = 0.0;
  }
  if (0.0 <= in_ECX[1]) {
    if (1.0 < in_ECX[1]) {
      local_18 = 1.0;
    }
    else {
      local_18 = in_ECX[1];
    }
  }
  else {
    local_18 = 0.0;
  }
  if (0.0 <= in_ECX[2]) {
    if (in_ECX[2] <= 1.0) {
      local_14 = in_ECX[2];
    }
    else {
      local_14 = 1.0;
    }
  }
  else {
    local_14 = 0.0;
  }
  FUN_0093e79d();
  return ((int)ROUND(local_1c * 31.0 + 0.5) << 6 | (int)ROUND(local_18 * 63.0 + 0.5)) << 5 |
         (int)ROUND(local_14 * 31.0 + 0.5);
}


