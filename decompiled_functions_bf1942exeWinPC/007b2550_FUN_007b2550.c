// Function: FUN_007b2550
// Address: 007b2550


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_007b2550(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined1 param_5)

{
  bool bVar1;
  float fVar2;
  
  param_1[2] = param_2;
  bVar1 = param_4 * param_4 < _DAT_008c409c;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093ba70;
  fVar2 = param_4 * param_4;
  if (bVar1) {
    fVar2 = _DAT_008c409c;
  }
  param_1[3] = fVar2;
  param_1[4] = param_3;
  *(undefined1 *)(param_1 + 5) = param_5;
  fVar2 = std::numeric_limits<float>::max();
  param_1[6] = fVar2;
  return param_1;
}


