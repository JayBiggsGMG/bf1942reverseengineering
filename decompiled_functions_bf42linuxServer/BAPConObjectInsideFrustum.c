// Original: BAPConObjectInsideFrustum
// Cleaned: BAPConObjectInsideFrustum
// Address: 0x08558460


/* dice::bf::ai::BAPConObjectInsideFrustum::BAPConObjectInsideFrustum(unsigned int,
   dice::bf::ai::BAPConObjectInsideFrustum::TransformType) */

void __thiscall
dice::bf::ai::BAPConObjectInsideFrustum::BAPConObjectInsideFrustum
          (BAPConObjectInsideFrustum *this,undefined4 param_1,undefined4 param_3)

{
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c758;
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 4) = 0;
  ref2::Frustum::Frustum((Frustum *)(this + 0x10));
  this[0x1e4] = (BAPConObjectInsideFrustum)0x1;
  return;
}

