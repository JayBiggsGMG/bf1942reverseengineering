/*
 * Program: BF1942_r.exe
 * Function: FUN_0075eb21
 * Entry: 0075eb21
 * Naming: address-based
 */


float10 FUN_0075eb21(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  undefined1 local_1c [8];
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  fVar7 = (float10)FUN_0075e811(param_1);
  fVar1 = (float)fVar7;
  iVar2 = FUN_0075e708();
  iVar6 = -1;
  do {
    do {
      iVar4 = iVar2;
      iVar5 = (iVar6 + iVar4) / 2;
      local_c = iVar5;
      pfVar3 = (float *)FUN_0075ea01(local_1c,iVar5);
      local_14 = *pfVar3;
      local_10 = pfVar3[1];
      iVar2 = iVar5;
    } while (fVar1 < local_14);
    iVar2 = iVar4;
    iVar6 = iVar5;
  } while (local_10 < fVar1);
  fVar8 = ((float10)fVar1 - (float10)local_14) / ((float10)local_10 - (float10)local_14);
  fVar7 = (float10)*(int *)(local_8 + 0xc);
  if (*(int *)(local_8 + 0xc) < 0) {
    fVar7 = fVar7 + (float10)4.2949673e+09;
  }
  return ((float10)(iVar5 + 1) / fVar7) * fVar8 + ((float10)1 - fVar8) * ((float10)local_c / fVar7);
}


