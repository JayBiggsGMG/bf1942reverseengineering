// Original: BAPCConPrecision3d
// Cleaned: BAPCConPrecision3d
// Address: 0x08552A50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPCConPrecision3d::BAPCConPrecision3d(unsigned int, dice::bf::ai::BAPAAimAt3d*,
   float, bool) */

void __thiscall
dice::bf::ai::BAPCConPrecision3d::BAPCConPrecision3d
          (BAPCConPrecision3d *this,uint param_1,BAPAAimAt3d *param_2,float param_3,bool param_4)

{
  float fVar1;
  float local_8;
  
  fVar1 = _DAT_08674ba4;
  local_8 = param_3 * param_3;
  *(uint *)(this + 8) = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c3b8;
  if (local_8 < fVar1) {
    local_8 = fVar1;
  }
  *(float *)(this + 0xc) = local_8;
  *(BAPAAimAt3d **)(this + 0x10) = param_2;
  this[0x14] = (BAPCConPrecision3d)param_4;
  *(undefined4 *)(this + 0x18) = 0x7f7fffff;
  return;
}

