// Function: FUN_007e5b80
// Address: 007e5b80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_007e5b80(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  int *piVar2;
  
  piVar2 = param_3;
  if (*param_3 != 0) {
    fVar1 = *param_5;
    if (*param_5 < _DAT_008c41ac) {
      fVar1 = -(fVar1 + _DAT_008c53c8);
    }
    if (_DAT_008c41ac <= param_5[1]) {
      param_3 = (int *)param_5[1];
    }
    else {
      param_3 = (int *)-(param_5[1] + _DAT_008c53c8);
    }
    if ((fVar1 == _DAT_008d5a38) || (fVar1 == _DAT_008eaf04)) {
      *param_5 = 1.0;
      if (_DAT_008c41ac <= param_5[1]) {
        param_5[1] = 1.0;
      }
      else {
        param_5[1] = -2.0;
      }
    }
    else if ((fVar1 == _DAT_008c53c8) && ((float)param_3 != _DAT_008c53c8)) {
      FUN_00662c50(0x3f800000);
    }
    (**(code **)(*(int *)*piVar2 + 0x50))(param_2,param_5,param_4,param_1);
  }
  return;
}


