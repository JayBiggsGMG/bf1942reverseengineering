// Function: FUN_00744c50
// Address: 00744c50


void FUN_00744c50(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  if (*param_2 < *param_1) {
    fVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = fVar1;
    fVar1 = param_2[1];
    param_2[1] = param_1[1];
    param_1[1] = fVar1;
  }
  if (*param_3 < *param_2) {
    fVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = fVar1;
    fVar1 = param_3[1];
    param_3[1] = param_2[1];
    param_2[1] = fVar1;
  }
  if (*param_2 < *param_1) {
    fVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = fVar1;
    fVar1 = param_2[1];
    param_2[1] = param_1[1];
    param_1[1] = fVar1;
  }
  return;
}


