/*
 * Program: BF1942_r.exe
 * Function: FUN_00715555
 * Entry: 00715555
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00715555(float param_1,int param_2)

{
  int in_ECX;
  float10 fVar1;
  
  if ((_DAT_00c75200 & 1) == 0) {
    _DAT_00c75200 = _DAT_00c75200 | 1;
  }
  fVar1 = (((float10)param_2 * (float10)param_1) / (float10)*(int *)(in_ECX + 0x364) +
          (float10)param_1) * (float10)0.5;
  if (fVar1 < (float10)*(float *)(in_ECX + 900)) {
    fVar1 = (float10)*(float *)(in_ECX + 900);
  }
  _DAT_00c751fc = param_2;
  return fVar1;
}


