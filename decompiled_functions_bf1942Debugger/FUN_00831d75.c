/*
 * Program: BF1942_r.exe
 * Function: FUN_00831d75
 * Entry: 00831d75
 * Naming: address-based
 */


float10 FUN_00831d75(float *param_1)

{
  char cVar1;
  float *in_ECX;
  float10 fVar2;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  cVar1 = FUN_00831d0a(param_1);
  if (cVar1 == '\0') {
    local_c = 0.0;
    local_24 = in_ECX[2];
    local_8 = 0.0;
    local_2c = *in_ECX;
    local_14 = 0.0;
    local_10 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_20 = in_ECX[3];
    local_28 = in_ECX[1];
    FUN_008a88f9(&local_24);
    local_14 = *param_1 - local_c;
    local_10 = param_1[1] - local_8;
    FUN_0070d050();
    local_2c = local_c;
    local_28 = local_8;
    FUN_008a8cb8(&local_14,&local_2c,&local_1c);
    fVar2 = ((float10)*param_1 - (float10)local_1c) * ((float10)*param_1 - (float10)local_1c) +
            ((float10)param_1[1] - (float10)local_18) * ((float10)param_1[1] - (float10)local_18);
  }
  else {
    fVar2 = (float10)0.0;
  }
  return fVar2;
}


