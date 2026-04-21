// Original: setPosFactor
// Cleaned: setPosFactor
// Address: 0x08216240


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Flare::setPosFactor(dice::ref2::Vec2 const&, float, float) */

void __thiscall
dice::ref2::world::Flare::setPosFactor(Flare *this,Vec2 *param_1,float param_2,float param_3)

{
  float fVar1;
  float local_8;
  
  fVar1 = *(float *)param_1;
  if (param_2 <= fVar1) {
    fVar1 = 1.0 - (fVar1 - param_2) / param_2;
  }
  else {
    fVar1 = fVar1 / param_2;
  }
  local_8 = *(float *)(param_1 + 4);
  if (param_3 <= local_8) {
    local_8 = _DAT_0866ebd4 - (local_8 - param_3) / param_3;
  }
  else {
    local_8 = local_8 / param_3;
  }
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (local_8 < 0.0) {
    local_8 = 0.0;
  }
  if (fVar1 < local_8) {
    local_8 = fVar1;
  }
  *(float *)(this + 0x14) = local_8;
  return;
}

