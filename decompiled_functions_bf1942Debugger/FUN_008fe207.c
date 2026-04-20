/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe207
 * Entry: 008fe207
 * Naming: address-based
 */


undefined4 FUN_008fe207(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int in_ECX;
  float *extraout_EDX;
  float10 fVar5;
  float10 fVar6;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    cVar3 = FUN_00908409(param_1);
    if (cVar3 == '\0') {
      FUN_008fe10b(param_1,param_3 + 2);
    }
    else {
      pfVar4 = (float *)FUN_008ff322();
      fVar2 = *pfVar4;
      thunk_FUN_00495049(param_3);
      fVar1 = *param_3;
      fVar5 = (float10)FUN_008fe0e4(param_3 + 2);
      fVar1 = (fVar2 - fVar1) - *(float *)(in_ECX + 8);
      *(float *)(in_ECX + 0xc) = fVar1;
      if (fVar1 < 0.0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      fVar6 = (float10)*extraout_EDX - fVar5;
      if (fVar6 < (float10)*(float *)(in_ECX + 0xc) != (fVar6 == (float10)*(float *)(in_ECX + 0xc)))
      {
        *(float *)(in_ECX + 0xc) = (float)fVar6;
      }
      (**(code **)(**(int **)(in_ECX + 0x1c) + 0x4c))
                (param_1,(float)((float10)*(float *)(in_ECX + 0xc) /
                                 (((float10)*extraout_EDX - fVar5) /
                                 ((float10)*(float *)(in_ECX + 0x14) -
                                 (float10)*(float *)(in_ECX + 0x10))) +
                                (float10)*(float *)(in_ECX + 0x10)));
    }
  }
  return 1;
}


