// Original: BAPCConBombPrecision3d
// Cleaned: BAPCConBombPrecision3d
// Address: 0x08551870


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPCConBombPrecision3d::BAPCConBombPrecision3d(dice::bf::ai::BAPAAimAt3d*, float,
   bool) */

void __thiscall
dice::bf::ai::BAPCConBombPrecision3d::BAPCConBombPrecision3d
          (BAPCConBombPrecision3d *this,BAPAAimAt3d *param_1,float param_2,bool param_3)

{
  float fVar1;
  float local_8;
  
  fVar1 = _DAT_08674ba4;
  local_8 = param_2 * param_2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c338;
  if (local_8 < fVar1) {
    local_8 = fVar1;
  }
  *(float *)(this + 8) = local_8;
  *(BAPAAimAt3d **)(this + 0xc) = param_1;
  this[0x18] = (BAPCConBombPrecision3d)param_3;
  *(undefined4 *)(this + 0x10) = 0x7f7fffff;
  *(undefined4 *)(this + 0x14) = 0x7f7fffff;
  return;
}

