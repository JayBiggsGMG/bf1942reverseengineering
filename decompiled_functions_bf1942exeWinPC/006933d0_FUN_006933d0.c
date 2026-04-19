// Function: FUN_006933d0
// Address: 006933d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * __fastcall FUN_006933d0(double *param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (_DAT_0091c350 < dVar1) {
    if (dVar1 <= _DAT_008d1a60) {
      dVar2 = _DAT_008d1a60 - dVar1;
    }
    else {
      dVar2 = dVar1 - _DAT_008d1a60;
    }
    if ((NAN(dVar2) || NAN(_DAT_0091c348)) || dVar2 < _DAT_0091c348 == (dVar2 == _DAT_0091c348)) {
      dVar1 = _DAT_008d1a60 / SQRT(dVar1);
      *param_1 = dVar1 * *param_1;
      param_1[1] = dVar1 * param_1[1];
      param_1[2] = dVar1 * param_1[2];
      return param_1;
    }
  }
  return param_1;
}


