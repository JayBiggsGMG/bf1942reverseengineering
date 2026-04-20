/*
 * Program: BF1942_r.exe
 * Function: FUN_0085af39
 * Entry: 0085af39
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085af39(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined1 local_20 [24];
  undefined4 *local_8;
  
  local_8 = in_EDX;
  pfVar5 = (float *)thunk_FUN_0046e4f4(local_20,param_2);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  bVar4 = 0.0 <= _DAT_00bfec1c * fVar1 + _DAT_00bfec20 * fVar2 + _DAT_00bfec24 * fVar3;
  if (0.0 <= _DAT_00bfec10 * fVar1 + _DAT_00bfec14 * fVar2 + _DAT_00bfec18 * fVar3) {
    if (bVar4) {
      *in_ECX = 2;
    }
    else {
      *in_ECX = 0;
    }
  }
  else if (bVar4) {
    *in_ECX = 1;
  }
  else {
    *in_ECX = 3;
  }
  bVar4 = 0.0 <= _DAT_00bfec04 * fVar1 + _DAT_00bfec08 * fVar2 + _DAT_00bfec0c * fVar3;
  if (0.0 <= _DAT_00bfebf8 * fVar1 + _DAT_00bfebfc * fVar2 + _DAT_00bfec00 * fVar3) {
    if (bVar4) {
      *local_8 = 4;
    }
    else {
      *local_8 = 7;
    }
  }
  else if (bVar4) {
    *local_8 = 6;
  }
  else {
    *local_8 = 5;
  }
  return;
}


