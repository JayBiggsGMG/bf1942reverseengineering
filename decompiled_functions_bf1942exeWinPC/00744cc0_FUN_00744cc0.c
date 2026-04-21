// Function: FUN_00744cc0
// Address: 00744cc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
FUN_00744cc0(undefined4 *param_1,undefined4 *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  fVar1 = param_5[2];
  fVar2 = *param_5;
  iVar5 = FUN_0064fa10();
  if (iVar5 != 0) {
    return 0;
  }
  fVar3 = _DAT_00959f3c * fVar1 + _DAT_00959f38 * fVar2;
  fVar4 = _DAT_00959f44 * fVar1 + _DAT_00959f40 * fVar2;
  if (_DAT_008c41ac <= fVar3) {
    if (fVar4 < _DAT_008c41ac) {
      *param_1 = 0;
      *param_3 = -fVar4;
      goto LAB_00744d90;
    }
    *param_1 = 1;
  }
  else {
    if (fVar4 >= _DAT_008c41ac) {
      *param_1 = 2;
      *param_3 = fVar4;
      goto LAB_00744d90;
    }
    *param_1 = 3;
    fVar3 = -fVar3;
  }
  *param_3 = fVar3;
LAB_00744d90:
  fVar3 = _DAT_00959f28 * fVar2 + _DAT_00959f2c * fVar1;
  fVar1 = _DAT_00959f30 * fVar2 + _DAT_00959f34 * fVar1;
  if (_DAT_008c41ac <= fVar3) {
    if (fVar1 < _DAT_008c41ac) {
      *param_2 = 7;
      *param_4 = -fVar1;
      return 1;
    }
    *param_2 = 4;
    *param_4 = fVar3;
    return 1;
  }
  if (fVar1 < _DAT_008c41ac) {
    *param_2 = 6;
    *param_4 = -fVar3;
    return 1;
  }
  *param_2 = 5;
  *param_4 = fVar1;
  return 1;
}


