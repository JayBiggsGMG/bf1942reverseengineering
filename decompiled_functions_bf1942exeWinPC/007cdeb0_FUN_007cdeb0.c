// Function: FUN_007cdeb0
// Address: 007cdeb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_007cdeb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,float param_6,undefined4 param_7)

{
  uint uVar1;
  float fVar2;
  
  *param_1 = &PTR_LAB_0093c660;
  param_1[1] = param_2;
  param_1[2] = param_3;
  uVar1 = FUN_004f56f0();
  param_1[4] = param_5;
  param_1[5] = param_2;
  param_1[3] = ((float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_0093c69c + _DAT_008c53c8) * param_4;
  fVar2 = _DAT_008c41e8;
  if ((_DAT_008c41e8 <= param_6) && (fVar2 = param_6, _DAT_008c53c8 < param_6)) {
    fVar2 = _DAT_008c53c8;
  }
  param_1[6] = fVar2;
  param_1[7] = param_7;
  fVar2 = std::numeric_limits<float>::max();
  param_1[8] = -fVar2;
  return param_1;
}


