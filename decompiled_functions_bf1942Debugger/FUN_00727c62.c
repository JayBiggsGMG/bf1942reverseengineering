/*
 * Program: BF1942_r.exe
 * Function: FUN_00727c62
 * Entry: 00727c62
 * Naming: address-based
 */


void FUN_00727c62(float *param_1)

{
  float fVar1;
  float *in_ECX;
  float *pfVar2;
  int iVar3;
  float local_c;
  float local_8;
  
  local_8 = *in_ECX;
  fVar1 = in_ECX[2];
  local_c = in_ECX[1];
  pfVar2 = in_ECX + 5;
  iVar3 = 7;
  do {
    if (pfVar2[-2] < local_8) {
      local_8 = pfVar2[-2];
    }
    if (pfVar2[-1] < local_c) {
      local_c = pfVar2[-1];
    }
    if (*pfVar2 < fVar1) {
      fVar1 = *pfVar2;
    }
    pfVar2 = pfVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *param_1 = local_8;
  param_1[1] = local_c;
  param_1[2] = fVar1;
  return;
}


