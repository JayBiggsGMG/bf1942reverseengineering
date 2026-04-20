/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb4f7
 * Entry: 008eb4f7
 * Naming: address-based
 */


undefined4 FUN_008eb4f7(undefined4 param_1,undefined4 param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *in_ECX;
  float *extraout_EDX;
  float10 fVar8;
  float10 fVar9;
  
  pfVar3 = param_3;
  if (in_ECX[0x11] != 0) {
    cVar4 = FUN_00908409(param_1);
    if (cVar4 == '\0') {
      FUN_008eb0c5(param_1,param_3 + 2);
    }
    else {
      pfVar5 = (float *)FUN_008ff322();
      fVar2 = *pfVar5;
      thunk_FUN_00495049(param_3);
      fVar1 = *param_3;
      fVar8 = (float10)FUN_008eb09e(param_3 + 2);
      fVar1 = (fVar2 - fVar1) - (float)in_ECX[0xb];
      in_ECX[0xc] = (int)fVar1;
      if (fVar1 < 0.0) {
        in_ECX[0xc] = 0;
      }
      fVar9 = (float10)*extraout_EDX - fVar8;
      if (fVar9 < (float10)(float)in_ECX[0xc] != (fVar9 == (float10)(float)in_ECX[0xc])) {
        in_ECX[0xc] = (int)(float)fVar9;
      }
      (**(code **)(*(int *)in_ECX[0x11] + 0x4c))
                (param_1,(float)((float10)(float)in_ECX[0xc] /
                                 (((float10)*extraout_EDX - fVar8) /
                                 ((float10)(float)in_ECX[0xe] - (float10)(float)in_ECX[0xd])) +
                                (float10)(float)in_ECX[0xd]));
      fVar8 = (float10)(**(code **)(*(int *)in_ECX[0x11] + 0x5c))(param_1);
      param_3 = (float *)0x0;
      if ((float10)0.0 < fVar8) {
        do {
          param_3 = (float *)((int)param_3 + 1);
          fVar8 = fVar8 - (float10)(float)in_ECX[0x10];
        } while ((float10)0.0 < fVar8);
      }
      (**(code **)(*(int *)in_ECX[0x11] + 0x4c))(param_1,(float)(int)param_3 * (float)in_ECX[0x10]);
    }
    fVar8 = (float10)(**(code **)(*(int *)in_ECX[0x11] + 0x5c))(param_1);
    if ((float10)(float)in_ECX[0xe] < fVar8) {
      fVar8 = (float10)(float)in_ECX[0xe];
    }
    if (fVar8 < (float10)(float)in_ECX[0xd]) {
      fVar8 = (float10)(float)in_ECX[0xd];
    }
    (**(code **)(*(int *)in_ECX[0x11] + 0x4c))(param_1,(float)fVar8);
    cVar4 = FUN_00908409(param_1);
    if ((cVar4 != '\0') &&
       (fVar1 = (float)in_ECX[0x15], in_ECX[0x15] = (int)(param_4 + fVar1), 0.25 < param_4 + fVar1))
    {
      piVar6 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(1);
      if ((piVar6 != (int *)0x0) &&
         ((cVar4 = (**(code **)(*piVar6 + 0x4c))(1), cVar4 == '\0' &&
          (iVar7 = FUN_008ff32a(), 0 < iVar7)))) {
        (**(code **)(*in_ECX + 0x7c))(param_1,pfVar3,param_2,1,1);
      }
      in_ECX[0x15] = 0;
    }
  }
  return 1;
}


