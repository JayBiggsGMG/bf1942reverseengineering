/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectInsideFrustum::BAPConObjectInsideFrustum
 * Entry: 006ed228
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectInsideFrustum::BAPConObjectInsideFrustum(unsigned int,
   dice::bf::ai::BAPConObjectInsideFrustum::TransformType) */

void __thiscall
dice::bf::ai::BAPConObjectInsideFrustum::BAPConObjectInsideFrustum
          (BAPConObjectInsideFrustum *this,undefined4 param_1,undefined4 param_3)

{
  BAPConObjectInsideFrustum *pBVar1;
  BAPConObjectInsideFrustum *pBVar2;
  
  *(undefined **)this = &DAT_00972500;
  pBVar1 = this + 0x124;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_1;
  pBVar2 = this + 0x184;
  *(undefined ***)this = &PTR_evaluate_00944c10;
  *(undefined4 *)(this + 0xc) = param_3;
  *(float *)(this + 0xd0) = 0.0;
  *(float *)(this + 0xd4) = 0.0;
  *(float *)(this + 0xd8) = 0.0;
  do {
    *(float *)pBVar1 = 0.0;
    *(float *)(pBVar1 + 4) = 0.0;
    *(float *)(pBVar1 + 8) = 0.0;
    pBVar1 = pBVar1 + 0xc;
  } while (pBVar1 != pBVar2);
  do {
    *(float *)pBVar2 = 0.0;
    *(float *)(pBVar2 + 4) = 0.0;
    *(float *)(pBVar2 + 8) = 0.0;
    pBVar2 = pBVar2 + 0xc;
  } while (pBVar2 != this + 0x1e4);
  this[0x1e4] = (BAPConObjectInsideFrustum)0x1;
  return;
}


