/*
 * Program: BF1942_r.exe
 * Function: FUN_00831bda
 * Entry: 00831bda
 * Naming: address-based
 */


void FUN_00831bda(float *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float *in_ECX;
  float10 fVar1;
  float *local_c;
  float *local_8;
  
  if (param_1 == (float *)0x0) {
    param_4 = (float *)((float)param_4 + *in_ECX);
LAB_00831c1e:
    param_1 = (float *)in_ECX[1];
    local_c = (float *)in_ECX[3];
    local_8 = param_4;
  }
  else {
    if (param_1 == (float *)0x1) {
      param_1 = (float *)((float)param_4 + in_ECX[1]);
    }
    else {
      if (param_1 == (float *)0x2) {
        param_4 = (float *)(in_ECX[2] - (float)param_4);
        goto LAB_00831c1e;
      }
      local_c = in_ECX;
      local_8 = in_ECX;
      if (param_1 != (float *)0x3) goto LAB_00831c30;
      param_1 = (float *)(in_ECX[3] - (float)param_4);
    }
    param_4 = (float *)*in_ECX;
    local_8 = (float *)in_ECX[2];
    local_c = param_1;
  }
LAB_00831c30:
  fVar1 = (float10)FUN_005687fa();
  *param_3 = (float)(((float10)(float)local_8 - (float10)(float)param_4) * fVar1 +
                    (float10)(float)param_4);
  fVar1 = (float10)FUN_005687fa();
  param_3[1] = (float)(((float10)(float)local_c - (float10)(float)param_1) * fVar1 +
                      (float10)(float)param_1);
  return;
}


