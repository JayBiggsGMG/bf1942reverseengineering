/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab874
 * Entry: 008ab874
 * Naming: address-based
 */


void FUN_008ab874(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_ECX;
  int iVar5;
  
  fVar2 = 1.0 / ((float)(int)in_ECX[0xd] + *in_ECX);
  pfVar4 = in_ECX + 7;
  param_1 = param_1 - (int)param_2;
  iVar5 = 6;
  do {
    fVar3 = (float)(int)in_ECX[0xd] * pfVar4[-6] * fVar2;
    pfVar4[-6] = fVar3;
    pfVar4[-6] = fVar2 * *(float *)(param_1 + (int)param_2) * *in_ECX + fVar3;
    fVar3 = (float)(int)in_ECX[0xd] * *pfVar4 * fVar2;
    *pfVar4 = fVar3;
    iVar1 = *param_2;
    param_2 = param_2 + 1;
    *pfVar4 = (float)iVar1 * fVar2 * *in_ECX + fVar3;
    pfVar4 = pfVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


