/*
 * Program: BF1942_r.exe
 * Function: FUN_007514a3
 * Entry: 007514a3
 * Naming: address-based
 */


void FUN_007514a3(float *param_1)

{
  float fVar1;
  int in_ECX;
  
  FUN_0070d050();
  fVar1 = *param_1;
  if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
LAB_007514f9:
    if ((0.0 <= *param_1) || (0.0 <= param_1[1])) {
      *(float *)(in_ECX + 0x20) = -param_1[1];
    }
    else {
      *(float *)(in_ECX + 0x20) = param_1[1];
    }
    *(float *)(in_ECX + 0x24) = -*param_1;
  }
  else {
    fVar1 = param_1[1];
    if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
      fVar1 = *param_1;
      if ((NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) || (0.0 <= param_1[1])) goto LAB_007514f9;
      *(float *)(in_ECX + 0x20) = param_1[1];
    }
    else {
      *(float *)(in_ECX + 0x20) = -param_1[1];
    }
    *(float *)(in_ECX + 0x24) = *param_1;
  }
  *(float *)(in_ECX + 0x18) = *param_1;
  *(float *)(in_ECX + 0x1c) = param_1[1];
  return;
}


