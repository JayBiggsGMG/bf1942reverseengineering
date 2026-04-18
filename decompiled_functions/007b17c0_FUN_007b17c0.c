// Function: FUN_007b17c0
// Address: 007b17c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_007b17c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined1 param_5)

{
  bool bVar1;
  float fVar2;
  
  param_1[2] = param_2;
  bVar1 = param_4 * param_4 < _DAT_008c409c;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093b8c0;
  fVar2 = param_4 * param_4;
  if (bVar1) {
    fVar2 = _DAT_008c409c;
  }
  param_1[3] = fVar2;
  param_1[4] = param_3;
  fVar2 = std::numeric_limits<float>::max();
  param_1[5] = fVar2;
  *(undefined1 *)(param_1 + 6) = param_5;
  return param_1;
}


