/*
 * Program: BF1942_r.exe
 * Function: FUN_00905d45
 * Entry: 00905d45
 * Naming: address-based
 */


void FUN_00905d45(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  double dVar3;
  
  if (*(float *)(in_ECX + 0xc) == 1.0) {
    *param_1 = *param_3;
    param_1[1] = *param_4 - *(float *)(param_2 + 0x10);
  }
  else {
    fVar1 = *param_3 * *(float *)(in_ECX + 0xc);
    fVar2 = *param_4 * *(float *)(in_ECX + 0xc);
    dVar3 = fmod((double)fVar1,1.0);
    if (0.5 <= dVar3) {
      fVar1 = fVar1 + 1.0;
    }
    dVar3 = floor((double)fVar1);
    fVar1 = (float)dVar3 * *(float *)(in_ECX + 0x10);
    *param_3 = fVar1;
    *param_1 = fVar1;
    dVar3 = fmod((double)fVar2,1.0);
    fVar1 = *(float *)(param_2 + 0x10);
    if (0.5 <= dVar3) {
      fVar2 = fVar2 + 1.0;
    }
    dVar3 = floor((double)fVar2);
    param_1[1] = (float)dVar3 * *(float *)(in_ECX + 0x10) - fVar1;
  }
  return;
}


