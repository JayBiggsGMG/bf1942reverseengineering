/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0c2a
 * Entry: 008b0c2a
 * Naming: address-based
 */


void FUN_008b0c2a(float param_1,float param_2)

{
  int *in_ECX;
  float10 fVar1;
  
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  fVar1 = (float10)(**(code **)(*in_ECX + 0x10))();
  if (fVar1 < (float10)param_2) {
    (**(code **)(*in_ECX + 0xc))(param_1);
    if (param_2 == 0.0) {
      in_ECX[0xf] = 0;
    }
    else {
      in_ECX[7] = -0x40800000;
      (**(code **)(*in_ECX + 0xc))(param_1 - 1.0 / (param_2 * (float)in_ECX[0x10]));
    }
  }
  return;
}


