/*
 * Program: BF1942_r.exe
 * Function: FUN_00634d2e
 * Entry: 00634d2e
 * Naming: address-based
 */


void FUN_00634d2e(void)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  iVar3 = 0;
  do {
    FUN_00634c57(&local_14,iVar3);
    fVar4 = (float10)thunk_FUN_00428c37();
    if ((float10)local_8 < fVar4) {
      local_8 = (float)fVar4;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  fVar4 = (float10)thunk_FUN_004273e3(local_8);
  *(float *)(in_ECX + 0x18) = (float)fVar4;
  local_8 = 0.0;
  FUN_00634cdf(&local_14);
  iVar3 = 0;
  do {
    pfVar2 = (float *)FUN_00634c57(local_20,iVar3);
    fVar1 = (pfVar2[1] - local_10) * (pfVar2[1] - local_10) +
            (*pfVar2 - local_14) * (*pfVar2 - local_14) +
            (pfVar2[2] - local_c) * (pfVar2[2] - local_c);
    if (local_8 < fVar1) {
      local_8 = fVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  fVar4 = (float10)thunk_FUN_004273e3(local_8);
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(float *)(in_ECX + 0x1c) = (float)fVar4;
  return;
}


