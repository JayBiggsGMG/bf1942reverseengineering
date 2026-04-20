/*
 * Program: BF1942_r.exe
 * Function: FUN_00906e73
 * Entry: 00906e73
 * Naming: address-based
 */


void FUN_00906e73(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  
  pfVar3 = (float *)FUN_008ff322();
  fVar1 = *pfVar3;
  fVar2 = pfVar3[1];
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    *pfVar3 = (float)fVar4;
  }
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
    pfVar3[1] = (float)fVar4;
  }
  FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
  *pfVar3 = fVar1;
  pfVar3[1] = fVar2;
  return;
}


