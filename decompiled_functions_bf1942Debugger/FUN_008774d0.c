/*
 * Program: BF1942_r.exe
 * Function: FUN_008774d0
 * Entry: 008774d0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008774d0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined1 local_20 [24];
  undefined4 *local_8;
  
  local_8 = in_EDX;
  pfVar4 = (float *)thunk_FUN_0046e4f4(local_20,param_2);
  fVar1 = *pfVar4;
  fVar2 = pfVar4[2];
  bVar3 = 0.0 <= _DAT_00bfed1c * fVar1 + _DAT_00bfed20 * pfVar4[1] + _DAT_00bfed24 * fVar2;
  if (0.0 <= _DAT_00bfed10 * fVar1 + _DAT_00bfed14 * pfVar4[1] + _DAT_00bfed18 * fVar2) {
    if (bVar3) {
      *in_ECX = 2;
    }
    else {
      *in_ECX = 0;
    }
  }
  else if (bVar3) {
    *in_ECX = 1;
  }
  else {
    *in_ECX = 3;
  }
  if (0.0 <= fVar2) {
    if (0.0 <= fVar1) {
      *local_8 = 4;
    }
    else {
      *local_8 = 7;
    }
  }
  else if (0.0 <= fVar1) {
    *local_8 = 6;
  }
  else {
    *local_8 = 5;
  }
  return;
}


