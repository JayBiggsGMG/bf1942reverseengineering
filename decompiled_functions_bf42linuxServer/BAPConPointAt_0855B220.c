// Original: BAPConPointAt
// Cleaned: BAPConPointAt
// Address: 0x0855B220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPConPointAt::BAPConPointAt(unsigned int, dice::ref2::Vec3&, float) */

void __thiscall
dice::bf::ai::BAPConPointAt::BAPConPointAt
          (BAPConPointAt *this,uint param_1,Vec3 *param_2,float param_3)

{
  float fVar1;
  
  fVar1 = _DAT_08665fa8;
  *(uint *)(this + 8) = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c938;
  if ((param_3 <= fVar1) && (fVar1 = param_3, param_3 < _DAT_08665fac)) {
    fVar1 = _DAT_08665fac;
  }
  fVar1 = cosf(fVar1);
  *(float *)(this + 0xc) = fVar1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 8);
  return;
}

