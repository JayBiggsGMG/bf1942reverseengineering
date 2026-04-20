/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe2cb
 * Entry: 008fe2cb
 * Naming: address-based
 */


undefined4
FUN_008fe2cb(undefined4 param_1,float *param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *in_ECX;
  float *extraout_EDX;
  float10 fVar6;
  
  cVar3 = FUN_00908409(param_1);
  if (((cVar3 == '\0') && (param_4 == 1)) && (param_6 == 1)) {
    FUN_008ff32e();
    pfVar4 = (float *)FUN_008ff322();
    fVar2 = *pfVar4 - *param_2;
    fVar1 = fVar2 - (float)in_ECX[3];
    in_ECX[2] = (int)fVar1;
    fVar6 = (float10)FUN_008fe0e4(param_2 + 2);
    while ((float10)fVar1 < (float10)0.0) {
      fVar1 = (float)in_ECX[3];
      in_ECX[3] = (int)(float)((float10)fVar1 - fVar6);
      in_ECX[2] = (int)(float)(fVar6 + (float10)(float)in_ECX[2]);
      if ((float10)fVar1 - fVar6 < (float10)0.0) {
        in_ECX[3] = 0;
        in_ECX[2] = (int)fVar2;
      }
      fVar1 = (float)in_ECX[2];
    }
    while (fVar6 < (float10)(float)in_ECX[2]) {
      fVar1 = (float)in_ECX[3];
      in_ECX[3] = (int)(float)(fVar6 + (float10)fVar1);
      in_ECX[2] = (int)(float)((float10)(float)in_ECX[2] - fVar6);
      if ((float10)*extraout_EDX <= fVar6 + (float10)fVar1 + fVar6) {
        fVar1 = *extraout_EDX;
        in_ECX[3] = (int)(float)((float10)fVar1 - fVar6);
        in_ECX[2] = (int)(float)((float10)fVar2 - ((float10)fVar1 - fVar6));
      }
    }
    (**(code **)(*in_ECX + 100))(param_1,param_3,param_2,0);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


