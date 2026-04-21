// Function: FUN_0077a1c0
// Address: 0077a1c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0077a1c0(undefined4 *param_1,undefined4 *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_4 - *param_3;
  fVar3 = param_4[2] - param_3[2];
  bVar1 = _DAT_008c41ac <=
          _DAT_0095a18c * (param_4[1] - param_3[1]) + _DAT_0095a188 * fVar2 + _DAT_0095a190 * fVar3;
  if (_DAT_008c41ac <=
      _DAT_0095a180 * (param_4[1] - param_3[1]) + _DAT_0095a17c * fVar2 + _DAT_0095a184 * fVar3) {
    if (bVar1) {
      *param_1 = 2;
    }
    else {
      *param_1 = 0;
    }
  }
  else if (bVar1) {
    *param_1 = 1;
  }
  else {
    *param_1 = 3;
  }
  if (fVar3 < _DAT_008c41ac) {
    if (fVar2 < _DAT_008c41ac) {
      *param_2 = 5;
      return;
    }
    *param_2 = 6;
    return;
  }
  if (fVar2 < _DAT_008c41ac) {
    *param_2 = 7;
    return;
  }
  *param_2 = 4;
  return;
}


