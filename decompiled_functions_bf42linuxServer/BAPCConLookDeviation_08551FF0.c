// Original: BAPCConLookDeviation
// Cleaned: BAPCConLookDeviation
// Address: 0x08551FF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPCConLookDeviation::BAPCConLookDeviation(dice::bf::ai::BAPALook*, float, bool) */

void __thiscall
dice::bf::ai::BAPCConLookDeviation::BAPCConLookDeviation
          (BAPCConLookDeviation *this,BAPALook *param_1,float param_2,bool param_3)

{
  float __x;
  float fVar1;
  
  fVar1 = 0.0;
  *(BAPALook **)(this + 0xc) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c368;
  this[0x10] = (BAPCConLookDeviation)param_3;
  *(undefined4 *)(this + 4) = 0;
  if ((0.0 <= param_2) && (fVar1 = _DAT_08678f0c, param_2 <= _DAT_08678f0c)) {
    fVar1 = param_2;
  }
  __x = _DAT_08665fa8;
  if ((fVar1 <= _DAT_08665fa8) && (__x = fVar1, fVar1 < _DAT_08665fac)) {
    __x = _DAT_08665fac;
  }
  fVar1 = cosf(__x);
  *(float *)(this + 8) = fVar1;
  return;
}

