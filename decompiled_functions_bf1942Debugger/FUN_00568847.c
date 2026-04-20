/*
 * Program: BF1942_r.exe
 * Function: FUN_00568847
 * Entry: 00568847
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00568847(void)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (_DAT_00c3b0dc == 0.0) {
    do {
      fVar4 = (float10)FUN_005687fa();
      fVar1 = (float)((fVar4 + fVar4) - (float10)1.0);
      fVar4 = (float10)FUN_005687fa();
      fVar4 = (fVar4 + fVar4) - (float10)1.0;
      fVar2 = (float)((float10)fVar1 * (float10)fVar1 + fVar4 * fVar4);
    } while (1.0 < fVar2);
    fVar3 = (float10)FUN_00568702(fVar2);
    fVar3 = (float10)thunk_FUN_004273e3((float)((fVar3 * (float10)-2.0) / (float10)fVar2));
    _DAT_00c3b0d8 = (float)((float10)(float)fVar4 * fVar3);
    _DAT_00c3b0dc = 1.0;
    fVar3 = fVar3 * (float10)fVar1;
  }
  else {
    _DAT_00c3b0dc = 0.0;
    fVar3 = (float10)_DAT_00c3b0d8;
  }
  return fVar3;
}


