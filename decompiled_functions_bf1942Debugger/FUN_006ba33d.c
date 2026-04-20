/*
 * Program: BF1942_r.exe
 * Function: FUN_006ba33d
 * Entry: 006ba33d
 * Naming: address-based
 */


void FUN_006ba33d(float *param_1,float *param_2)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  
  pfVar1 = param_1;
  FUN_006ba100();
  *param_1 = 0.0;
  iVar2 = in_ECX + 0x174;
  param_1[1] = 0.0;
  param_1 = (float *)0x8;
  pfVar1[2] = 0.0;
  do {
    thunk_FUN_0046e299(iVar2);
    iVar2 = iVar2 + 0xc;
    param_1 = (float *)((int)param_1 + -1);
  } while (param_1 != (float *)0x0);
  param_1 = (float *)0x8;
  *pfVar1 = *pfVar1 * 0.125;
  pfVar1[1] = pfVar1[1] * 0.125;
  pfVar1[2] = pfVar1[2] * 0.125;
  *param_2 = 0.0;
  do {
    fVar3 = (float10)FUN_004dd28c();
    fVar3 = (float10)FUN_004ef93d(*param_2,(float)fVar3);
    *param_2 = (float)fVar3;
    param_1 = (float *)((int)param_1 + -1);
  } while (param_1 != (float *)0x0);
  fVar3 = (float10)thunk_FUN_004273e3((float)fVar3);
  *param_2 = (float)fVar3;
  return;
}


