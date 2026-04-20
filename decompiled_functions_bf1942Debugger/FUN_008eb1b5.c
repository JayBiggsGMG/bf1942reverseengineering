/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb1b5
 * Entry: 008eb1b5
 * Naming: address-based
 */


undefined4 FUN_008eb1b5(undefined4 param_1,undefined4 param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  float *extraout_EDX;
  float10 fVar7;
  float10 fVar8;
  
  if (in_ECX[0x10] != 0) {
    cVar3 = FUN_00908409(param_1);
    if (cVar3 == '\0') {
      FUN_008eaf74(param_1,param_3 + 2);
    }
    else {
      pfVar4 = (float *)FUN_008ff322();
      fVar2 = *pfVar4;
      thunk_FUN_00495049(param_3);
      fVar1 = *param_3;
      fVar7 = (float10)FUN_008eaf4d(param_3 + 2);
      fVar1 = (fVar2 - fVar1) - (float)in_ECX[0xb];
      in_ECX[0xc] = (int)fVar1;
      if (fVar1 < 0.0) {
        in_ECX[0xc] = 0;
      }
      fVar8 = (float10)*extraout_EDX - fVar7;
      if (fVar8 < (float10)(float)in_ECX[0xc] != (fVar8 == (float10)(float)in_ECX[0xc])) {
        in_ECX[0xc] = (int)(float)fVar8;
      }
      (**(code **)(*(int *)in_ECX[0x10] + 0x4c))
                (param_1,(float)((float10)(float)in_ECX[0xc] /
                                 (((float10)*extraout_EDX - fVar7) /
                                 ((float10)(float)in_ECX[0xe] - (float10)(float)in_ECX[0xd])) +
                                (float10)(float)in_ECX[0xd]));
    }
    fVar7 = (float10)(**(code **)(*(int *)in_ECX[0x10] + 0x5c))(param_1);
    if ((float10)(float)in_ECX[0xe] < fVar7) {
      fVar7 = (float10)(float)in_ECX[0xe];
    }
    if (fVar7 < (float10)(float)in_ECX[0xd]) {
      fVar7 = (float10)(float)in_ECX[0xd];
    }
    (**(code **)(*(int *)in_ECX[0x10] + 0x4c))(param_1,(float)fVar7);
    cVar3 = FUN_00908409(param_1);
    if ((cVar3 != '\0') &&
       (fVar1 = (float)in_ECX[0x14], in_ECX[0x14] = (int)(param_4 + fVar1), 0.25 < param_4 + fVar1))
    {
      piVar5 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(1);
      if ((piVar5 != (int *)0x0) &&
         ((cVar3 = (**(code **)(*piVar5 + 0x4c))(1), cVar3 == '\0' &&
          (iVar6 = FUN_008ff32a(), 0 < iVar6)))) {
        (**(code **)(*in_ECX + 0x7c))(param_1,param_3,param_2,1,1);
      }
      in_ECX[0x14] = 0;
    }
  }
  return 1;
}


