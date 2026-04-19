// Function: FUN_007f72f0
// Address: 007f72f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_007f72f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  
  if (*param_3 != 0) {
    fVar1 = *param_5;
    if (*param_5 < _DAT_008c41ac) {
      fVar1 = -(fVar1 + _DAT_008c53c8);
    }
    if (fVar1 == _DAT_008eaf04) {
      if (_DAT_008c41ac <= *param_5) {
        *param_5 = 2.0;
      }
      else {
        *param_5 = -3.0;
      }
    }
    (**(code **)(*(int *)*param_3 + 0x50))(param_2,param_5,param_4,param_1);
  }
  return;
}


