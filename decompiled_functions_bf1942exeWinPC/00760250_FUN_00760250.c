// Function: FUN_00760250
// Address: 00760250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00760250(undefined4 *param_1,undefined4 *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *param_4 - *param_3;
  fVar3 = param_4[1] - param_3[1];
  fVar4 = param_4[2] - param_3[2];
  bVar1 = _DAT_008c41ac <= _DAT_0095a088 * fVar2 + _DAT_0095a08c * fVar3 + _DAT_0095a090 * fVar4;
  if (_DAT_008c41ac <= _DAT_0095a080 * fVar3 + _DAT_0095a07c * fVar2 + _DAT_0095a084 * fVar4) {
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
  bVar1 = _DAT_0095a070 * fVar2 + _DAT_0095a074 * fVar3 + _DAT_0095a078 * fVar4 < _DAT_008c41ac;
  if (_DAT_0095a064 * fVar2 + _DAT_0095a068 * fVar3 + _DAT_0095a06c * fVar4 < _DAT_008c41ac) {
    if (bVar1) {
      *param_2 = 5;
      return;
    }
    *param_2 = 6;
    return;
  }
  if (bVar1) {
    *param_2 = 7;
    return;
  }
  *param_2 = 4;
  return;
}


