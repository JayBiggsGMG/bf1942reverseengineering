// Function: FUN_0045df60
// Address: 0045df60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0045df60(float param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5
                    ,float param_6)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)_DAT_008c41ac;
  fVar1 = ABS(param_3 - param_6);
  if (fVar1 != _DAT_008c41ac) {
    if (((param_4 < param_1) && (param_3 < param_6)) || ((param_1 < param_4 && (param_6 < param_3)))
       ) {
      fVar2 = (float10)fVar1 / (float10)ABS(param_1 - param_4);
    }
    else {
      fVar2 = (float10)ABS(param_1 - param_4) / (float10)fVar1;
    }
    fVar2 = (float10)fpatan(fVar2,(float10)1);
  }
  if ((param_1 <= param_4) || (param_6 <= param_3)) {
    if (param_1 < param_4) {
      if (param_3 < param_6) {
        return fVar2 + (float10)_DAT_008d4304;
      }
      if ((param_1 < param_4) && (param_6 < param_3)) {
        return fVar2 + (float10)_DAT_008d4300;
      }
    }
    fVar2 = (float10)_DAT_008d4300 + (float10)_DAT_008d4304 + fVar2;
  }
  return fVar2;
}


