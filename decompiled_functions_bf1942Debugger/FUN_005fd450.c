/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd450
 * Entry: 005fd450
 * Naming: address-based
 */


float10 FUN_005fd450(float param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  float10 fVar4;
  
  iVar2 = (**(code **)(*in_ECX + 0x10))();
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(0x8c230);
  fVar1 = (float)in_ECX[0x28];
  uVar3 = (**(code **)(*(int *)((-(uint)(iVar2 != 0) & iVar2 - 0x260U) + 0x260) + 0x10))();
  if ((uVar3 & 4) == 0) {
LAB_005fd501:
    fVar4 = (float10)fVar1;
  }
  else {
    if (0.0 <= param_1) {
      if (param_1 <= 0.0) goto LAB_005fd501;
      fVar4 = (float10)1.0 - (float10)(float)in_ECX[0x2c] * (float10)1.5;
    }
    else {
      fVar4 = (float10)(float)in_ECX[0x2c] * (float10)1.5 + (float10)1.0;
    }
    fVar4 = fVar4 * (float10)(float)in_ECX[0x28];
    if (fVar4 < (float10)-1.0) {
      fVar4 = (float10)-1.0;
    }
    if ((float10)1.0 < fVar4) {
      fVar4 = (float10)1;
    }
  }
  return fVar4;
}


