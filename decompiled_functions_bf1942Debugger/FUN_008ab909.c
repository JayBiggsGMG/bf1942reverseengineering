/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab909
 * Entry: 008ab909
 * Naming: address-based
 */


void FUN_008ab909(int param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *in_ECX;
  float *pfVar4;
  int iVar5;
  
  pfVar4 = (float *)(param_1 + 0x1c);
  iVar5 = 6;
  pfVar2 = in_ECX;
  do {
    pfVar3 = pfVar2 + 1;
    *pfVar3 = *(float *)((param_1 - (int)in_ECX) + (int)pfVar3) + *pfVar3;
    fVar1 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    iVar5 = iVar5 + -1;
    pfVar2[7] = pfVar2[7] + fVar1;
    pfVar2 = pfVar3;
  } while (iVar5 != 0);
  in_ECX[0xd] = (float)((int)in_ECX[0xd] + *(int *)(param_1 + 0x34));
  return;
}


