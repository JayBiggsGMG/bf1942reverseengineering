/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004986af
 * Entry: 00407efa
 * Naming: address-based
 */


float10 thunk_FUN_004986af(float param_1,undefined4 param_2,float param_3,float param_4,
                          undefined4 param_5,float param_6)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)thunk_FUN_004273cc(param_3 - param_6);
  fVar1 = (float)fVar2;
  fVar2 = (float10)thunk_FUN_004273cc(param_1 - param_4);
  if (fVar1 == 0.0) {
    fVar2 = (float10)0.0;
  }
  else {
    if (((param_4 < param_1) && (param_3 < param_6)) || ((param_1 < param_4 && (param_6 < param_3)))
       ) {
      fVar2 = (float10)fVar1 / fVar2;
    }
    else {
      fVar2 = fVar2 / (float10)fVar1;
    }
    fVar2 = (float10)thunk_FUN_00495002((float)fVar2);
  }
  if ((param_4 < param_1) && (param_3 < param_6)) {
    return fVar2;
  }
  if (param_1 < param_4) {
    if (param_3 < param_6) {
      return fVar2 + (float10)1.5707964;
    }
    if ((param_1 < param_4) && (param_6 < param_3)) {
      return fVar2 + (float10)3.1415927;
    }
  }
  return (float10)3.1415927 + (float10)1.5707964 + fVar2;
}


