// Function: FUN_00658f20
// Address: 00658f20


uint __thiscall FUN_00658f20(float *param_1,float param_2,float param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 <= param_1[3]) {
    if (param_3 < param_1[2]) {
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 1;
  }
  if (param_1[1] < param_2) {
    return uVar1 | 4;
  }
  if (param_2 < *param_1) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}


