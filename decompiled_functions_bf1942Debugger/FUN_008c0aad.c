/*
 * Program: BF1942_r.exe
 * Function: FUN_008c0aad
 * Entry: 008c0aad
 * Naming: address-based
 */


void FUN_008c0aad(int param_1,int param_2,int param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  
  fVar3 = 0.0;
  iVar5 = 0;
  pfVar4 = (float *)(param_1 + 0xa4 + param_2 * 0x18);
  do {
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    fVar2 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar3 = *(float *)(param_3 + iVar1) * fVar2 + fVar3;
  } while (iVar5 < 6);
  FUN_008c07dc(param_1,param_2,fVar3 * param_4,param_5);
  return;
}


