/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae8a9
 * Entry: 005ae8a9
 * Naming: address-based
 */


void FUN_005ae8a9(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  double dVar3;
  
  dVar3 = fabs((double)param_1);
  *(float *)(in_ECX + 0x210) = (float)dVar3;
  fVar2 = (float10)dVar3 + (float10)dVar3;
  FUN_005ae753((float)fVar2,(float)fVar2,(float)fVar2);
  fVar1 = -(float)fVar2;
  FUN_005ae753(fVar1,fVar1,fVar1);
  return;
}


