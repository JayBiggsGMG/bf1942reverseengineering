/*
 * Program: BF1942_r.exe
 * Function: FUN_006321b7
 * Entry: 006321b7
 * Naming: address-based
 */


void FUN_006321b7(float param_1,float param_2)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*DAT_00c54448 + 0x28))();
  if (fVar2 < (float10)param_2) {
    param_2 = (float)fVar2;
  }
  fVar1 = 1.0;
  if (param_2 != -1.0) {
    fVar1 = param_2 / (float)fVar2;
  }
  fVar1 = fVar1 * param_1 + (1.0 - fVar1) * *(float *)(in_ECX + 0x13c);
  *(float *)(in_ECX + 0x138) = fVar1;
  *(float *)(in_ECX + 0x13c) = fVar1;
  return;
}


