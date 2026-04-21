// Function: FUN_007b2820
// Address: 007b2820


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_007b2820(undefined4 *param_1,undefined4 param_2,float param_3,undefined1 param_4)

{
  float fVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093bac8;
  fVar1 = param_3 * param_3;
  if (param_3 * param_3 < _DAT_008c409c) {
    fVar1 = _DAT_008c409c;
  }
  param_1[2] = fVar1;
  param_1[3] = param_2;
  fVar1 = std::numeric_limits<float>::max();
  param_1[4] = fVar1;
  fVar1 = std::numeric_limits<float>::max();
  param_1[5] = fVar1;
  *(undefined1 *)(param_1 + 6) = param_4;
  return param_1;
}


